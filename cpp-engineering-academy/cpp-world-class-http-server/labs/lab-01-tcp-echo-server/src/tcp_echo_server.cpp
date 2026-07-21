#include <array>
#include <iostream>
#include <string>

#ifdef _WIN32
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <ws2tcpip.h>
using socket_handle = SOCKET;
constexpr socket_handle invalid_socket = INVALID_SOCKET;

void close_socket(socket_handle socket) {
    closesocket(socket);
}

bool initialize_sockets() {
    WSADATA data{};
    return WSAStartup(MAKEWORD(2, 2), &data) == 0;
}

void cleanup_sockets() {
    WSACleanup();
}
#else
#include <arpa/inet.h>
#include <netinet/in.h>
#include <sys/socket.h>
#include <unistd.h>
using socket_handle = int;
constexpr socket_handle invalid_socket = -1;

void close_socket(socket_handle socket) {
    close(socket);
}

bool initialize_sockets() {
    return true;
}

void cleanup_sockets() {}
#endif

constexpr int port = 8080;
constexpr int backlog = 8;

int main() {
    if (!initialize_sockets()) {
        std::cerr << "Failed to initialize sockets" << std::endl;
        return 1;
    }

    socket_handle server_socket = socket(AF_INET, SOCK_STREAM, 0);

    if (server_socket == invalid_socket) {
        std::cerr << "Failed to create server socket" << std::endl;
        cleanup_sockets();
        return 1;
    }

    sockaddr_in server_address{};
    server_address.sin_family = AF_INET;
    server_address.sin_addr.s_addr = htonl(INADDR_ANY);
    server_address.sin_port = htons(port);

    if (bind(server_socket, reinterpret_cast<sockaddr*>(&server_address), sizeof(server_address)) < 0) {
        std::cerr << "Failed to bind to port " << port << std::endl;
        close_socket(server_socket);
        cleanup_sockets();
        return 1;
    }

    if (listen(server_socket, backlog) < 0) {
        std::cerr << "Failed to listen on port " << port << std::endl;
        close_socket(server_socket);
        cleanup_sockets();
        return 1;
    }

    std::cout << "TCP echo server listening on port " << port << std::endl;
    std::cout << "Press Ctrl+C to stop." << std::endl;

    while (true) {
        sockaddr_in client_address{};
#ifdef _WIN32
        int client_length = sizeof(client_address);
#else
        socklen_t client_length = sizeof(client_address);
#endif

        socket_handle client_socket = accept(
            server_socket,
            reinterpret_cast<sockaddr*>(&client_address),
            &client_length
        );

        if (client_socket == invalid_socket) {
            std::cerr << "Failed to accept client connection" << std::endl;
            continue;
        }

        std::cout << "Client connected" << std::endl;

        const std::string welcome = "Connected to C++ TCP echo server. Send text and it will echo back.\n";
        send(client_socket, welcome.c_str(), static_cast<int>(welcome.size()), 0);

        std::array<char, 1024> buffer{};

        while (true) {
            int received = recv(client_socket, buffer.data(), static_cast<int>(buffer.size()), 0);

            if (received <= 0) {
                std::cout << "Client disconnected" << std::endl;
                break;
            }

            std::cout << "Received " << received << " bytes" << std::endl;
            send(client_socket, buffer.data(), received, 0);
        }

        close_socket(client_socket);
    }

    close_socket(server_socket);
    cleanup_sockets();
    return 0;
}

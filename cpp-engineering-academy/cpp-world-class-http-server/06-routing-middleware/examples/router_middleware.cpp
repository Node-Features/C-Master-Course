#include <functional>
#include <iostream>
#include <string>
#include <unordered_map>

struct Request {
    std::string method;
    std::string path;
    std::string request_id;
};

struct Response {
    int status;
    std::string body;
};

class Router {
public:
    using Handler = std::function<Response(const Request&)>;

    void get(std::string path, Handler handler) {
        routes["GET " + path] = handler;
    }

    Response handle(const Request& request) const {
        auto found = routes.find(request.method + " " + request.path);

        if (found == routes.end()) {
            return {404, "not found"};
        }

        std::cout << "request_id=" << request.request_id << " path=" << request.path << std::endl;
        return found->second(request);
    }

private:
    std::unordered_map<std::string, Handler> routes;
};

int main() {
    Router router;
    router.get("/health", [](const Request&) {
        return Response{200, "ok"};
    });

    Response response = router.handle(Request{"GET", "/health", "req-001"});
    std::cout << response.status << " " << response.body << std::endl;

    return 0;
}

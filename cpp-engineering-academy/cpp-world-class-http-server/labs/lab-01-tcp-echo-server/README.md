# Lab 01: TCP Echo Server

Build a TCP server that accepts a client message and sends the same bytes back.

Skills: socket lifecycle, bind, listen, accept, recv, send.

## Goal

Run a local TCP server on port `8080`, connect to it, send text, and receive the same text back.

This is the first real brick in your HTTP server path. HTTP is built on top of TCP, so before parsing requests and returning responses, you need to understand the socket lifecycle.

## Files

- `src/tcp_echo_server.cpp`: runnable C++ TCP echo server.
- `notes.md`: lab notes.
- `practical_training.md`: tasks and experiments.
- `troubleshooting.md`: common problems.

## Compile On Windows

From the academy root:

```powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
g++ -std=c++20 cpp-world-class-http-server\labs\lab-01-tcp-echo-server\src\tcp_echo_server.cpp -o tcp_echo_server.exe -lws2_32
```

Run:

```powershell
.\tcp_echo_server.exe
```

## Test From Another Terminal

PowerShell:

```powershell
Test-NetConnection 127.0.0.1 -Port 8080
```

If you have `curl`, you can at least connect, though this is not HTTP yet:

```powershell
curl telnet://127.0.0.1:8080
```

Better manual tools are `telnet`, `nc`, or a small client program. Later labs will add an HTTP server you can test directly with `curl http://localhost:8080/health`.

## Compile On Linux VPS Later

```bash
g++ -std=c++20 src/tcp_echo_server.cpp -o tcp_echo_server
./tcp_echo_server
```

No `-lws2_32` is needed on Linux.

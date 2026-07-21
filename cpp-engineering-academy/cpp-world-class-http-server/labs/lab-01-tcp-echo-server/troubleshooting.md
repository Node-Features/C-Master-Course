# Troubleshooting

## `g++` Not Found

Run this in PowerShell:

```powershell
$env:Path = "C:\msys64\ucrt64\bin;$env:Path"
```

## Windows Link Error For Socket Functions

Make sure you compile with:

```powershell
-lws2_32
```

Full command:

```powershell
g++ -std=c++20 cpp-world-class-http-server\labs\lab-01-tcp-echo-server\src\tcp_echo_server.cpp -o tcp_echo_server.exe -lws2_32
```

## Port Already In Use

Change the port in the source file or stop the other program using port `8080`.

## Firewall Prompt

Windows may ask whether to allow network access. For local learning, allow private network access.

## Client Connects But Nothing Happens

Remember this is not HTTP yet. A browser or normal `curl http://...` expects an HTTP response. This server echoes raw TCP bytes.

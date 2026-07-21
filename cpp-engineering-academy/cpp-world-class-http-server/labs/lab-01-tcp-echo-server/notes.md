# Lab 01 Notes: TCP Echo Server

## Socket Lifecycle

```text
create socket -> bind -> listen -> accept -> recv -> send -> close
```

## What Each Step Means

- Create socket: ask the OS for a network endpoint.
- Bind: attach the socket to an IP address and port.
- Listen: mark the socket as a server socket.
- Accept: wait for a client connection.
- Receive: read bytes from the client.
- Send: write bytes back to the client.
- Close: release the socket.

## Why Echo First

An echo server proves the network path works before adding HTTP complexity.

If echo works, you know:

- The server starts.
- The port is open locally.
- A client can connect.
- Bytes can be received.
- Bytes can be sent back.

## Important Mental Model

TCP is a byte stream. It does not know about messages, JSON, HTTP, payments, or users.

HTTP will later define structure on top of the byte stream.

## Production Thinking

This lab is intentionally simple. A production server still needs:

- Timeouts.
- Multiple clients.
- Graceful shutdown.
- Logging.
- Error handling.
- Backpressure.
- TLS, usually through a reverse proxy first.

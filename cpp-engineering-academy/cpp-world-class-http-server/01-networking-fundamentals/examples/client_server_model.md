# Client Server Model Example

```text
client: 192.168.1.20:51544
server: 192.168.1.10:8080
protocol: TCP
```

Flow:

1. Client opens a socket.
2. Client connects to server IP and port.
3. Server accepts the connection.
4. Client sends bytes.
5. Server sends bytes back.
6. Both sides close sockets.

Production questions:

- Is the port open in the firewall?
- Is the service listening?
- Is DNS pointing to the correct IP?
- Is TLS terminated before traffic reaches the app?

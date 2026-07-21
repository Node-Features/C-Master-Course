# Practical Training

## Required

1. Compile the server.
2. Run the server.
3. Connect from a second terminal.
4. Send text.
5. Confirm the same text comes back.

## Experiments

1. Change the port from `8080` to `9090`.
2. Change the welcome message.
3. Print the number of bytes received.
4. Limit the server to one message per client.
5. Allow the client to keep sending messages until disconnect.

## Thinking Questions

1. What happens if two programs try to bind to the same port?
2. Why does the server need to listen before accepting?
3. Why does TCP send bytes rather than structured messages?
4. What should happen when `recv` returns zero?
5. What errors should a production server log?

## Vertical Slice Connection

Payment gateway:

```text
client connects -> sends payment request bytes -> server receives bytes
```

Messaging app:

```text
client connects -> sends message bytes -> server receives bytes
```

Game backend:

```text
client connects -> sends game event bytes -> server receives bytes
```

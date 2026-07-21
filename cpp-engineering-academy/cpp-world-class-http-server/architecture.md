# Architecture

## Target Shape

```text
client
  -> reverse proxy / TLS
  -> C++ HTTP server
  -> router
  -> middleware
  -> handlers
  -> services
  -> repositories
  -> database
```

## Core Components

- Listener: accepts network connections.
- Parser: reads HTTP requests.
- Router: maps method and path to handlers.
- Middleware: auth, logging, rate limits, request ids.
- Handler: translates HTTP to domain calls.
- Service: business logic.
- Repository: database access.
- Serializer: converts domain data to JSON.
- Error boundary: converts failures into HTTP responses.

## Production Principles

- Clear ownership.
- Explicit error handling.
- Input validation at boundaries.
- Small services.
- Database access behind repositories.
- Structured logs.
- Metrics for latency, errors, and throughput.
- Graceful shutdown.

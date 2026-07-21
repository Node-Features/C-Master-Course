# C++ World-Class HTTP Server

This track trains the skills needed to build real production backends in C++: networking, HTTP, sockets, concurrency, routing, JSON, databases, security, observability, testing, deployment, and server operations.

## North Star

Start with a small VPS. Grow toward operating your own private physical server.

The goal is to build production-grade APIs for:

- Stablecoin payment gateway.
- Secure messaging app.
- AI treasury system.
- Escrow service.
- Game backend.

## Learning Rule

Every topic must produce one vertical feature:

```text
Concept -> Lab -> Production API slice
```

Example:

```text
HTTP routing -> /payments route -> stablecoin payment API endpoint
```

## Track Layers

1. Fundamentals: networking, Linux, HTTP, sockets.
2. Backend core: concurrency, routing, JSON, validation, error handling.
3. Data: database connections, schema design, migrations, management.
4. Production: security, observability, testing, benchmarking, deployment.
5. Operations: VPS first, then private physical server.

## Production Reference

Read [What A Real-World Production C++ Server Looks Like](real-world-production-cpp-server.md) for the target architecture and operational shape.

## Module Examples

Each module has an `examples/` folder.

Runnable C++ examples include:

- `04-cpp-sockets/examples/socket_lifecycle.cpp`
- `05-concurrency-event-loop/examples/threaded_request_counter.cpp`
- `06-routing-middleware/examples/router_middleware.cpp`
- `07-json-validation-errors/examples/payment_validation.cpp`
- `08-database-connections/examples/database_connection_boundary.cpp`
- `10-auth-security/examples/api_key_auth.cpp`
- `11-observability-logging-metrics/examples/structured_logging_metrics.cpp`
- `12-testing-benchmarking/examples/simple_route_test.cpp`

Operational examples include:

- `01-networking-fundamentals/examples/client_server_model.md`
- `02-linux-vps-operations/examples/systemd-service-example.service`
- `03-http-protocol/examples/http_request_response.txt`
- `09-database-design-management/examples/payments_schema.sql`
- `13-deployment-vps/examples/nginx-reverse-proxy.conf`
- `14-private-server-operations/examples/private-server-runbook.md`
- `15-production-hardening/examples/hardening_policy.md`

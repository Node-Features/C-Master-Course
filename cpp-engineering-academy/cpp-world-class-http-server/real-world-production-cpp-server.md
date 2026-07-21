# What A Real-World Production C++ Server Looks Like

This document describes the shape of a serious production C++ backend server.

The exact architecture changes by company and product, but the core ideas repeat: clear boundaries, safe ownership, predictable errors, observability, secure deployment, and operational discipline.

## 1. High-Level Runtime Shape

```text
Internet
  -> DNS
  -> TLS / reverse proxy
  -> load balancer
  -> C++ server process
  -> router
  -> middleware
  -> handlers
  -> services
  -> repositories
  -> database / cache / queues / external APIs
```

For a small VPS, the first version may be simpler:

```text
client
  -> Nginx or Caddy
  -> C++ server on localhost:8080
  -> PostgreSQL
```

For a private physical server later:

```text
router/firewall
  -> reverse proxy
  -> C++ service
  -> database
  -> backups
  -> monitoring
```

## 2. Source Code Shape

A production C++ server usually separates responsibilities.

```text
server/
  CMakeLists.txt
  README.md
  src/
    main.cpp
    config/
      config.hpp
      config.cpp
    net/
      tcp_listener.hpp
      tcp_listener.cpp
      connection.hpp
      connection.cpp
    http/
      request.hpp
      response.hpp
      parser.hpp
      parser.cpp
      router.hpp
      router.cpp
    middleware/
      request_id.hpp
      logging.hpp
      auth.hpp
      rate_limit.hpp
    handlers/
      health_handler.hpp
      payment_handler.hpp
      message_handler.hpp
    services/
      payment_service.hpp
      message_service.hpp
      treasury_service.hpp
    repositories/
      payment_repository.hpp
      postgres_payment_repository.cpp
    db/
      database.hpp
      database.cpp
      migrations/
    security/
      api_key_auth.hpp
      password_hashing.hpp
    observability/
      logger.hpp
      metrics.hpp
      tracing.hpp
    errors/
      app_error.hpp
      error_response.hpp
  tests/
  benchmarks/
  deploy/
    systemd/
    nginx/
    scripts/
```

## 3. Main Process Responsibilities

`main.cpp` should stay boring.

It usually does:

1. Load configuration.
2. Initialize logging.
3. Connect to database.
4. Build services and repositories.
5. Register routes.
6. Start server.
7. Handle shutdown.

Example shape:

```cpp
int main() {
    Config config = load_config();
    Logger logger{config.log_level};
    Database db{config.database_url};

    PaymentRepository payments{db};
    PaymentService payment_service{payments};

    Router router;
    router.post("/payments", make_payment_handler(payment_service));
    router.get("/health", make_health_handler());

    HttpServer server{config.port, router, logger};
    server.run();
}
```

## 4. HTTP Layer

The HTTP layer should understand HTTP, not business rules.

Responsibilities:

- Parse request line.
- Parse headers.
- Read body.
- Build response.
- Set status code.
- Set content type.
- Handle malformed requests.

It should not decide whether a payment is valid as a business operation. That belongs in the service layer.

## 5. Routing Layer

The router maps method and path to handlers.

```text
GET  /health        -> health handler
POST /payments      -> create payment handler
GET  /payments/{id} -> get payment handler
```

Handlers translate HTTP into domain calls.

Handler responsibilities:

- Read path params.
- Read query params.
- Parse JSON.
- Validate request shape.
- Call service.
- Convert result to HTTP response.

## 6. Middleware Layer

Middleware runs before or after handlers.

Common middleware:

- Request id.
- Structured logging.
- Authentication.
- Authorization.
- Rate limiting.
- CORS if needed.
- Body size limits.
- Timeout handling.

Example request flow:

```text
request
  -> request id middleware
  -> logging middleware
  -> auth middleware
  -> rate limit middleware
  -> handler
  -> error boundary
  -> response
```

## 7. Service Layer

The service layer owns business logic.

Payment service examples:

- Validate supported stablecoin.
- Check idempotency key.
- Authorize payment.
- Create ledger entry.
- Set settlement status.
- Publish event.

Service code should not care whether the request came from HTTP, CLI, tests, or a background job.

## 8. Repository Layer

Repositories own database access.

They hide SQL from the service layer.

```cpp
class PaymentRepository {
public:
    void insert(const Payment& payment);
    std::optional<Payment> find_by_id(const PaymentId& id);
};
```

Production repository concerns:

- Parameterized queries.
- Transactions.
- Connection pooling.
- Timeouts.
- Mapping rows to domain objects.
- Handling database errors.

## 9. External Services And Integrations

A production C++ server often talks to systems outside its own process.

Examples:

- PostgreSQL for durable data.
- Redis for cache, sessions, rate limits, and queues.
- Blockchain RPC provider for stablecoin transactions.
- AI model API for treasury recommendations.
- Email or SMS provider for notifications.
- Object storage for files and attachments.
- Webhook receivers for external events.
- Monitoring and alerting services.
- Payment or compliance providers.

External services should be isolated behind clear client classes.

```text
handlers
  -> services
  -> external clients
  -> external APIs
```

Example source shape:

```text
src/
  external/
    blockchain_client.hpp
    blockchain_client.cpp
    ai_treasury_client.hpp
    ai_treasury_client.cpp
    notification_client.hpp
    notification_client.cpp
    object_storage_client.hpp
    object_storage_client.cpp
```

Example interface:

```cpp
class BlockchainClient {
public:
    virtual ~BlockchainClient() = default;
    virtual TransactionStatus get_transaction_status(const std::string& tx_hash) = 0;
};
```

Then production code can use a real implementation, while tests can use a fake implementation.

```text
BlockchainClient
  -> RealBlockchainClient for production
  -> FakeBlockchainClient for tests
```

Production integration concerns:

- Timeouts.
- Retries.
- Circuit breakers.
- Idempotency.
- Authentication.
- Secret management.
- Rate limits.
- Error mapping.
- Observability.
- Fallback behavior.

Do not let external API details leak throughout the codebase. Keep them behind clients.

## 10. Database Shape

For a payment gateway, database tables might include:

```text
merchants
wallets
payments
ledger_entries
idempotency_keys
api_keys
audit_log
webhook_events
```

Production database rules:

- Use primary keys.
- Use foreign keys where appropriate.
- Use unique constraints for idempotency.
- Add indexes for lookup-heavy columns.
- Keep audit logs append-only.
- Use migrations.
- Test backups and restores.

## 11. Error Handling Shape

Production servers need one consistent error model.

Typical layers:

- Domain error: payment declined, unsupported asset.
- Validation error: missing field, invalid amount.
- Infrastructure error: database unavailable.
- Internal error: unexpected bug.

HTTP mapping:

```text
validation error      -> 400 or 422
auth failure          -> 401
not allowed           -> 403
not found             -> 404
conflict/idempotency  -> 409
rate limited          -> 429
unexpected failure    -> 500
```

Error response shape:

```json
{
  "error": {
    "code": "invalid_amount",
    "message": "amount must be positive",
    "request_id": "req_123"
  }
}
```

## 12. Configuration

Production config should come from environment variables, config files, or secret managers.

Common config:

```text
PORT
DATABASE_URL
LOG_LEVEL
API_KEY_SECRET
JWT_SECRET
RATE_LIMIT_PER_MINUTE
REQUEST_TIMEOUT_MS
```

Never commit secrets.

## 13. Security

Minimum production security:

- TLS.
- Authentication.
- Authorization.
- Input validation.
- Rate limiting.
- Secret management.
- Safe logging.
- Dependency updates.
- Firewall.
- Least-privilege database user.

Payment-specific security:

- Idempotency keys.
- Audit logs.
- Replay protection.
- Strict amount validation.
- Clear settlement states.

## 14. Observability

A production server should explain itself while running.

Logs:

- Request id.
- Method.
- Path.
- Status code.
- Latency.
- User or merchant id when safe.
- Error code.

Metrics:

- Request count.
- Error count.
- Latency percentiles.
- Active connections.
- Database query time.
- Queue length.

Health endpoints:

```text
GET /health
GET /ready
```

`/health` says the process is alive.

`/ready` says the process can serve traffic, including database readiness.

## 15. Testing Shape

Production C++ server testing usually includes:

- Unit tests for parsers and domain logic.
- Integration tests for HTTP routes.
- Database tests for repositories.
- Security tests for auth and validation.
- Load tests for throughput and latency.
- Regression tests for bugs.

Test folders:

```text
tests/
  unit/
  integration/
  database/
  security/
benchmarks/
```

## 16. Deployment Shape On A VPS

Small VPS deployment:

```text
systemd service
  runs C++ server on localhost:8080

Nginx/Caddy
  listens on 80/443
  handles TLS
  proxies to localhost:8080

PostgreSQL
  local or managed database
```

Important files:

```text
/etc/systemd/system/my-server.service
/etc/nginx/sites-available/my-server
/var/log/my-server/
/opt/my-server/
```

## 17. Private Physical Server Shape

When moving to your own physical server, add:

- Power backup plan.
- Disk health monitoring.
- RAID or backup strategy.
- Network firewall.
- Router port forwarding.
- Static IP or dynamic DNS.
- Physical access control.
- Offsite backups.
- Recovery plan.

The software architecture can stay similar. Operations become more serious.

## 18. Integration Checklist

Before adding any external service, answer:

- What exact problem does this integration solve?
- Is it required for the request path or can it run asynchronously?
- What timeout should it have?
- What happens if it is down?
- Should failures retry?
- Are retries idempotent?
- What credentials are required?
- Where are secrets stored?
- What logs and metrics prove it is working?
- How will tests fake this service?

For money-related systems, also ask:

- Can duplicate requests create duplicate money movement?
- Is every external transaction auditable?
- Can status checks be replayed safely?
- What is the manual recovery path?

## 19. Production Readiness Questions

Before calling a server production-ready, ask:

- Can it restart automatically?
- Can it shut down gracefully?
- Are logs useful?
- Are errors consistent?
- Are secrets protected?
- Are database migrations controlled?
- Are backups tested?
- Can I roll back?
- Can I detect downtime?
- Can I explain a failed request?
- Can I handle duplicate payment requests safely?

## 20. First World-Class Version

Your first serious version does not need to be huge.

Build this:

```text
GET /health
POST /payments
GET /payments/{id}
structured logging
request ids
input validation
PostgreSQL persistence
idempotency key
API key auth
systemd deployment
Nginx/Caddy TLS
basic tests
backup runbook
```

That is already a meaningful production foundation.

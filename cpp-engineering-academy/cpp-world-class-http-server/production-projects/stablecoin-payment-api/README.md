# Stablecoin Payment API

Target endpoints:

- `POST /payments`
- `GET /payments/{id}`
- `POST /payments/{id}/settle`
- `GET /ledger`

Production concerns:

- Idempotency.
- Audit logs.
- Immutable ledger.
- Validation.
- Authentication.

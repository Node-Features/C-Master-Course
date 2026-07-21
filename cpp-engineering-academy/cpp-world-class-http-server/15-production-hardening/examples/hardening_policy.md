# Production Hardening Policy Example

## Required Controls

- TLS at edge.
- Firewall allows only required ports.
- App runs as non-root user.
- Secrets are not committed.
- Request body size limit.
- Request timeout.
- Rate limiting.
- Structured logs.
- Health and readiness endpoints.
- Database backups.
- Rollback plan.

## Payment-Specific Controls

- Idempotency keys.
- Immutable ledger entries.
- Audit logs.
- Strict amount validation.
- Stablecoin allowlist.
- Human review for manual recovery.

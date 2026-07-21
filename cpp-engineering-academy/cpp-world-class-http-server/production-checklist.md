# Production Checklist

## Before Public Exposure

- TLS configured.
- Firewall configured.
- SSH hardened.
- Secrets not committed.
- Database credentials isolated.
- Logs include request ids.
- Health endpoint exists.
- Basic rate limiting exists.
- Input validation exists.
- Errors do not leak secrets.

## Before Real Users

- Backups tested.
- Restore process tested.
- Load test completed.
- Monitoring configured.
- Alerts configured.
- Deployment rollback documented.
- Incident report template ready.
- Security review completed.

## Before Handling Money

- Idempotency keys.
- Audit log.
- Immutable ledger entries.
- Strict validation.
- Transaction boundaries.
- Authentication and authorization.
- Replay protection.
- Operational dashboard.
- Manual recovery process.

# Escrow API

Target endpoints:

- `POST /escrows`
- `POST /escrows/{id}/fund`
- `POST /escrows/{id}/release`
- `POST /escrows/{id}/dispute`

Production concerns:

- State machine.
- Authorization.
- Audit trail.
- Dispute handling.

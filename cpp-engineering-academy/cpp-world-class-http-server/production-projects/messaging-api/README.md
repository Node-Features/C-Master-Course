# Messaging API

Target endpoints:

- `POST /messages`
- `GET /conversations/{id}/messages`
- `POST /messages/{id}/deliver`
- `POST /messages/{id}/read`

Production concerns:

- Delivery states.
- Auth.
- Rate limits.
- Message storage.

# Game Backend API

Target endpoints:

- `POST /sessions`
- `POST /sessions/{id}/events`
- `GET /leaderboard`
- `GET /players/{id}`

Production concerns:

- Low latency.
- State sync.
- Anti-cheat signals.
- Match/session lifecycle.

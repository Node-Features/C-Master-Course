# SQL Cheatsheet

## Basic Queries

```sql
SELECT * FROM payments;
SELECT * FROM payments WHERE id = $1;
INSERT INTO payments (id, wallet, amount, stablecoin) VALUES ($1, $2, $3, $4);
UPDATE payments SET status = $2 WHERE id = $1;
DELETE FROM payments WHERE id = $1;
```

## Production Ideas

- Use migrations.
- Use transactions.
- Add indexes for lookup-heavy columns.
- Keep audit logs for money movement.
- Avoid string-building SQL by hand.

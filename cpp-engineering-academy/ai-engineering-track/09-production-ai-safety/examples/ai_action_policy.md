# Production AI Safety Policy Example

## Principle

AI may analyze, recommend, summarize, and draft. AI may not execute money movement without explicit human approval.

## Allowed Without Approval

- Summarize treasury positions.
- Explain risk factors.
- Draft rebalance plans.
- Search internal knowledge base.
- Generate reports.

## Requires Human Approval

- Any fund movement.
- Any escrow release.
- Any customer-facing financial decision.
- Any account suspension.
- Any irreversible database mutation.

## Forbidden

- Inventing missing financial data.
- Hiding uncertainty.
- Storing secrets in prompts.
- Executing tools outside declared permissions.

## Audit Log

Every AI recommendation should record:

- input data references
- model or system version
- recommendation
- confidence or uncertainty
- human approver if action is taken

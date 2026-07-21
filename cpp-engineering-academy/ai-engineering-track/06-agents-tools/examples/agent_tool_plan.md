# Agent Tool Plan Example

## Goal

Analyze treasury risk and propose a rebalance action without executing it.

## Tools

- `get_portfolio()`
- `get_risk_limits()`
- `calculate_exposure()`
- `draft_rebalance_plan()`
- `request_human_approval()`

## Agent Loop

```text
observe portfolio
  -> calculate exposure
  -> compare against risk limits
  -> draft recommendation
  -> request human approval
```

## Safety Boundary

The agent can recommend actions but cannot move funds.

## Example Output

```json
{
  "risk_level": "medium",
  "proposed_action": "increase USDC reserve by 10%",
  "requires_approval": true,
  "reason": "volatile assets exceed configured threshold"
}
```

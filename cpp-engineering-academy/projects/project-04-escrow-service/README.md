# Project 4: Escrow Service

Build a small escrow workflow for buyer, seller, funded balance, milestones, release, and dispute.

## North Star

Two parties can create an escrow contract, fund it, complete a milestone, and release or dispute funds.

## Vertical Features

- Day 1: Print a sample escrow agreement.
- Day 2: Calculate service fee and seller payout.
- Day 3: Create `Party`, `EscrowContract`, and `Milestone`.
- Day 4: Enforce valid contract states.
- Day 5: Share contract views with `std::shared_ptr` and observe with `std::weak_ptr`.
- Day 6: Move contract events through a workflow.
- Day 7: Create a generic `StateMachine<State, Event>`.
- Day 8: Store active escrow contracts.
- Day 9: Filter contracts by status.
- Day 10: Handle disputes and invalid releases.

## Suggested First Files

```text
src/
  main.cpp
  party.hpp
  escrow_contract.hpp
  milestone.hpp
```

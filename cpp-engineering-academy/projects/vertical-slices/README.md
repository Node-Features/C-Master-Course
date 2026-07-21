# Vertical Slice Roadmap

Use this roadmap to connect each foundational C++ topic to a real feature.

## Day 1: C++ Basics

Build a CLI demo that prints one transaction, message, treasury balance, escrow agreement, or game entity.

Proof: program structure, output, variables, functions.

## Day 2: Types And Functions

Build typed calculations:

- Payment fee calculator
- Message length validator
- Treasury allocation percentage calculator
- Escrow release condition checker
- Game object speed calculator

Proof: types, `const`, `auto`, function boundaries.

## Day 3: User-Defined Types

Model domain entities:

- `Wallet`, `Payment`, `Stablecoin`
- `User`, `Message`, `Conversation`
- `TreasuryAccount`, `Position`, `RiskLimit`
- `EscrowContract`, `Party`, `Milestone`
- `Entity`, `Transform`, `Sprite`

Proof: structs, classes, constructors, enums.

## Day 4: Classes And Resource Management

Create classes that enforce invariants:

- Payment amount cannot be negative.
- Message must have sender and recipient.
- Treasury position must have valid asset and balance.
- Escrow contract cannot release before funding.
- Game entity must have a valid id.

Proof: constructors, destructors, encapsulation, invariants.

## Day 5: Object Lifetime And Smart Pointers

Build ownership-sensitive features:

- Payment session owned by a payment processor.
- Message attachment owned by one message.
- Treasury strategy selected and managed dynamically.
- Escrow contract shared between buyer and seller views.
- Game entities owned by a scene.

Proof: stack lifetime, heap allocation, `unique_ptr`, `shared_ptr`, `weak_ptr`.

## Day 6: Essential Operations

Handle copying and moving:

- Move a payment request into a processing queue.
- Copy message metadata without copying large content.
- Move treasury rebalance commands.
- Transfer escrow state between workflow steps.
- Move game assets into an asset manager.

Proof: copy semantics, move semantics, rule of zero/five.

## Day 7: Templates

Create reusable building blocks:

- `Result<T>` for operations.
- `Repository<T>` for in-memory storage.
- `EventQueue<T>` for system events.
- `Id<T>` typed identifiers.

Proof: function templates, class templates, concepts.

## Day 8: Containers

Store real system state:

- Ledger of payments.
- Inbox and conversation list.
- Treasury portfolio positions.
- Escrow contract registry.
- Scene entity collection.

Proof: `vector`, `map`, `set`, `unordered_map`.

## Day 9: Algorithms And Iterators

Query and transform state:

- Sort transactions by time.
- Find unread messages.
- Rank treasury positions by risk.
- Filter escrow contracts by status.
- Update game entities per frame.

Proof: iterators, algorithms, sorting, finding, ranges.

## Day 10: Error Handling

Make failures explicit:

- Payment declined.
- Message delivery failed.
- Treasury risk limit exceeded.
- Escrow dispute raised.
- Game asset failed to load.

Proof: exceptions, error codes, `noexcept`, safe boundaries.

# Decision Making

Engineering is full of choices. Good decisions are explicit about tradeoffs.

## Decision Template

```text
Decision:
Context:
Options:
Criteria:
Chosen option:
Why:
Risks:
Revisit when:
```

## Common Engineering Criteria

- Correctness.
- Simplicity.
- Safety.
- Performance.
- Maintainability.
- Time to build.
- Testability.
- Scalability.

## Example Decisions

Payment gateway:

```text
Use Result<T> or exceptions for payment authorization?
```

Messaging app:

```text
Store messages by conversation id or user inbox id?
```

Treasury system:

```text
Use simple rule-based strategy before AI strategy?
```

Escrow:

```text
Should release be manual, automatic, or milestone-based?
```

Game engine:

```text
Store entities by value or unique_ptr?
```

## Practice Drills

1. Decide between `vector` and `unordered_map` for payment lookup.
2. Decide between exceptions and `Result<T>` for invalid payments.
3. Decide whether an object should be copied or moved.
4. Decide where an invariant should be enforced.
5. Decide the smallest useful prototype for a feature.

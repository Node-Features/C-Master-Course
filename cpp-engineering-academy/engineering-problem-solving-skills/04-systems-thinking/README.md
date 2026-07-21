# Systems Thinking

Systems thinking means understanding parts, relationships, flows, states, and boundaries.

## System Questions

- What are the main entities?
- What state does each entity hold?
- What events change the state?
- What invariants must always hold?
- What are the external boundaries?
- What can fail?
- What must be logged or measured?

## State Machines

Many product features are state machines.

Payment:

```text
created -> authorized -> settled -> failed
```

Message:

```text
draft -> sent -> delivered -> read -> failed
```

Escrow:

```text
created -> funded -> released
created -> funded -> disputed
```

Game entity:

```text
spawned -> active -> destroyed
```

## Boundary Thinking

Boundaries separate responsibilities.

Examples:

- API boundary.
- Database boundary.
- Blockchain boundary.
- AI model boundary.
- UI boundary.
- Engine update loop.

Good boundaries reduce confusion.

## Practice Drills

1. Draw payment lifecycle states.
2. Draw message delivery lifecycle states.
3. Draw treasury rebalance workflow.
4. Draw escrow dispute workflow.
5. Draw game update loop.

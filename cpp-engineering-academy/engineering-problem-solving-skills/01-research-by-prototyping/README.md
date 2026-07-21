# Research By Prototyping

Research by prototyping means learning by building the smallest experiment that can answer a question.

## Why It Matters

Reading is useful, but building reveals hidden facts:

- Does this idea actually work?
- What breaks first?
- What data shape do I need?
- What is slow, unclear, unsafe, or hard to test?

## Prototype Types

- Spike: quick throwaway code to test feasibility.
- Simulation: fake external systems and test logic.
- Benchmark: measure performance.
- Trace prototype: print or log flow to understand behavior.
- Model prototype: represent the domain in simple classes.

## Prototype Rule

A prototype should answer one question.

Weak:

```text
Build payment gateway.
```

Better:

```text
Can I represent a payment session with unique ownership and process it safely?
```

## Research Template

Use this before a prototype:

```text
Question:
Assumption:
Smallest experiment:
Input:
Expected output:
What would prove the idea wrong:
Timebox:
```

## Example: Stablecoin Payment Gateway

Question:

```text
Can a PaymentProcessor own one active PaymentSession safely?
```

Smallest experiment:

```text
Use std::unique_ptr<PaymentSession>, start one session, process it, observe destructor.
```

Learning:

```text
Ownership is explicit. Cleanup happens automatically.
```

## Practice Drills

1. Prototype payment fee calculation with three stablecoins.
2. Prototype message delivery states without networking.
3. Prototype treasury allocation with fake balances.
4. Prototype escrow release rules.
5. Prototype game entity movement in one file.

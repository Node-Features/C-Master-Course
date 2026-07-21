# Debugging And Diagnostics

Debugging is structured investigation.

## Debugging Loop

```text
Observe -> Reproduce -> Isolate -> Explain -> Fix -> Verify
```

## Good Debugging Questions

- What exactly happened?
- What did I expect?
- Can I reproduce it?
- What changed recently?
- What is the smallest failing case?
- What does the program know at the failure point?
- What assumption was false?

## Useful Techniques

- Print key variables.
- Compile often.
- Reduce the problem.
- Use one failing input.
- Read the first compiler error carefully.
- Check object lifetime.
- Check ownership.
- Check container size before indexing.
- Check boundary cases.

## C++ Failure Areas

- Missing include.
- Wrong namespace.
- Uninitialized variable.
- Out-of-range access.
- Dangling pointer.
- Double delete.
- Accidental copy.
- Moved-from object used incorrectly.

## Diagnostic Template

```text
Symptom:
Expected:
Actual:
Smallest reproduction:
Last known good state:
Suspected area:
Evidence:
Fix:
Verification:
```

## Practice Drills

1. Debug a payment rejected for the wrong reason.
2. Debug a message that stays unread.
3. Debug treasury total exposure calculation.
4. Debug escrow release before funding.
5. Debug a game entity moving in the wrong direction.

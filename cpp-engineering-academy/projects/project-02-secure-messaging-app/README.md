# Project 2: Secure Messaging App

Build a local simulation of a messaging app before adding networking or encryption libraries.

## North Star

Users can create conversations, send messages, track delivery state, and manage message ownership safely.

## Vertical Features

- Day 1: Print a sample message.
- Day 2: Validate message length and format timestamps.
- Day 3: Create `User`, `Message`, and `Conversation`.
- Day 4: Enforce valid sender, recipient, and message body.
- Day 5: Attachments are owned by messages using `std::unique_ptr`.
- Day 6: Move outgoing messages into a delivery queue.
- Day 7: Create a generic `Queue<T>` for outgoing events.
- Day 8: Store conversations and inboxes.
- Day 9: Find unread messages and sort by time.
- Day 10: Handle delivery failure.

## Suggested First Files

```text
src/
  main.cpp
  user.hpp
  message.hpp
  conversation.hpp
```

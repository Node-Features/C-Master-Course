# Notes

Socket server lifecycle:

```text
create socket -> bind -> listen -> accept -> recv/send -> close
```

On Windows and Linux, socket APIs differ. For production learning, Linux sockets are the main target because VPS/private servers usually run Linux.

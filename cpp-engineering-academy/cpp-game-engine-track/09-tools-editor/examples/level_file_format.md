# Level File Format Example

```json
{
  "name": "academy-level-01",
  "entities": [
    {
      "id": 1,
      "name": "player",
      "transform": { "x": 10, "y": 20 },
      "sprite": "player.png"
    },
    {
      "id": 2,
      "name": "coin",
      "transform": { "x": 80, "y": 40 },
      "sprite": "coin.png"
    }
  ]
}
```

## Tooling Goal

Build a small editor or script that can:

- create entities
- move entities
- assign sprites
- save level JSON
- load level JSON

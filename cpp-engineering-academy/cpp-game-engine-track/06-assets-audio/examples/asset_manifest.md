# Asset Manifest Example

```text
textures/player.png
textures/coin.png
textures/background.png
audio/jump.wav
audio/coin.wav
fonts/main.ttf
```

## Engine Rules

- Load each asset once.
- Store assets behind handles.
- Report missing assets clearly.
- Keep file paths in data, not scattered through gameplay code.

## Example Handles

```text
TextureHandle player_texture
SoundHandle jump_sound
FontHandle main_font
```

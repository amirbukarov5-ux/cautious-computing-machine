# AUTO DECOR v0.1 — Android starter

Target requested: Geometry Dash 2.2081 / Geode 5.11.2.

## Current prototype
- Hooks the editor UI and adds a small `AUTO` button.
- Opens a simple prototype popup.
- Includes an offline prompt/style parser source with 19 named style presets.
- GitHub Actions workflow attempts Android arm64 and arm32 builds.

## Not yet implemented
- Actual object generation.
- Preview/undo transaction.
- Style-specific object palettes.
- Move/Alpha/Pulse/Color/Toggles trigger placement.
- Touch-draggable settings panel.
- Device testing.

This is source code, not an installable `.geode` until CI compiles it.

## Cloud build
1. Upload this project to a GitHub repository.
2. Open the Actions tab and run the workflow named `Android Geode Build` (or push a commit).
3. Download the `AUTO-DECOR-Android` artifact from a successful run.
4. Check the artifact for `.geode` files. Install only a build that completed successfully and is tested for your game/Geode versions.

If CI reports an error, copy the first relevant compiler error from the log so it can be fixed.

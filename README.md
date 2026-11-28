# AUTO DECOR v0.2.0

Android mod for Geometry Dash **2.2081** with **Geode 5.11.2**.

## What this build adds

AUTO DECOR now contains an offline procedural decoration generator, rather than only an information popup. It reads the current editor layout and places decorative objects around eligible solid blocks.

Built-in looks: Slaughterhouse, Acheron, Bloodbath, Nine Circles, Sonic Wave, Toxic Factory, Frostbite, Neon Grid, Minimal Clean and Chaos (random mix).

The editor window includes preset switching, palette preview, density and seed controls, toggles for outlines, glow, top/ground/hanging/side decoration, props, background and theme colors, plus Selected Only, Replace Last, Undo Last and Remove All.

The procedural generator does not require an AI account and does not make network requests.

## Install

1. Open the repository's **Actions** tab.
2. Open the newest successful **AUTO DECOR Android Build** run.
3. Download its `AUTO-DECOR-Android` artifact.
4. Extract the ZIP and install the `autodecor.mobile.geode` file with Geode.

## Important limits

- Generation happens immediately; this version does not have a separate preview mode.
- Undo Last and Remove All track objects created during the current editor session.
- The default custom color channels start at 981. Change the First Color Channel setting if those channels are already used by your level.
- Geometry Dash / Geode behavior still needs on-device testing. Build success alone does not prove every in-game interaction is crash-free.

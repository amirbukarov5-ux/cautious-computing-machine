# AUTO DECOR v0.3.0

Android mod for Geometry Dash **2.2081** with **Geode 5.11.2**.

## Features
- Offline procedural decoration around the current level's solid blocks.
- Ten built-in presets: Slaughterhouse, Acheron, Bloodbath, Nine Circles, Sonic Wave, Toxic Factory, Frostbite, Neon Grid, Minimal Clean and Chaos.
- A prompt field in the editor popup recognizes 19 named style aliases, English and Russian color words, glow on/off, and sparse/dense decoration.
- Density and random seed controls, palette preview, outlines, glow, top/ground/hanging/side decoration, props, background details and theme color triggers.
- Selected Only, Replace Last, Undo Last and Remove All.
- No AI service or network request is used by the generator.

## Install
1. Open the repository's **Actions** tab.
2. Open the newest successful **AUTO DECOR Android Build** run.
3. Download its **AUTO-DECOR-Android** artifact.
4. Extract and install the file named **autodecor.mobile.geode** with Geode.

## Limits
- Decoration is applied immediately; separate preview is not implemented.
- Undo Last and Remove All track objects created during the current editor session.
- Moving trigger effects are not implemented yet; prompts mentioning movement display a warning.
- The default custom color channels start at 981. Change the First Color Channel setting if those channels are already used.
- Test the new build in Geometry Dash before using it on a valuable level.

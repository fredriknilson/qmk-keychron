# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Overview

This is a QMK firmware fork customized for **Keychron K11 Max** (ANSI encoder, RGB variant) with a personal Swedish Eurkey layout. The active branch is `wireless_playground`. Primary work happens in the `eurkey` keymap.

## Build Commands

```bash
# Build the custom Eurkey keymap (primary target)
qmk compile -kb keychron/k11_max/ansi_encoder/rgb -km eurkey

# Build other variants
qmk compile -kb keychron/k11_max/ansi_encoder/rgb -km default
qmk compile -kb keychron/k11_max/ansi_encoder/rgb -km via

# Flash firmware
qmk flash -kb keychron/k11_max/ansi_encoder/rgb -km eurkey
```

QMK must be set up in the environment. If `qmk` is not available, use `make keychron/k11_max/ansi_encoder/rgb:eurkey` from the repo root.

On this Windows machine `qmk` is only available inside QMK MSYS: run commands via `C:\QMK_MSYS\usr\bin\bash.exe -lc "cd /c/Users/fredrik/keychron-qmk && qmk ..."` with `MSYSTEM=MINGW64`. To flash, put the keyboard in DFU mode by holding Esc (or the reset button under left Space) while plugging in USB.

## Architecture

### Config hierarchy (each level overrides the parent)

```
keyboards/keychron/k11_max/config.h         # Wireless, encoder, matrix hardware
keyboards/keychron/k11_max/ansi_encoder/rgb/config.h   # RGB LED drivers (2× SNLED27351, 68 LEDs)
keyboards/.../keymaps/eurkey/config.h       # TAPPING_TERM for home row mods
```

### rules.mk chain

The keyboard `rules.mk` includes two shared files:
- `keyboards/keychron/common/wireless/wireless.mk` — enables LKBT51 Bluetooth, battery management, P2P4G
- `keyboards/keychron/common/keychron_common.mk` — enables factory test, adaptive NKRO, raw HID, Keychron RGB

The `eurkey` keymap sets `VIA_ENABLE = no` and `ENCODER_MAP_ENABLE = yes`.

## Eurkey Keymap Structure

**File:** [keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap.c](keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap.c)

The layout is adapted from the user's ZSA Voyager layout (Oryx `qQqR4`). Keys the K11 has but the Voyager lacks (`- = ' \`, arrows, bottom-row mods, encoder) keep their normal function.

### Layers

| Layer | Name | Purpose |
|-------|------|---------|
| 0 | `MAC` | macOS QWERTY base (selected by DIP switch) |
| 1 | `WIN` | Windows QWERTY base (selected by DIP switch) |
| 2 | `SYM` | Symbols, €, ´, Spotlight on thumbs, RGB toggle; shared by Mac and Win |
| 3 | `MFUN` | Mac: F1–F12, volume (W/E/R), media with HRM hold (S/D/F), nav cluster on right hand, Cmd+Z/X/C/V/Shift+V mirrored on both hands, Delete on right thumb |
| 4 | `WFUN` | Windows equivalent of `MFUN` (Ctrl shortcuts, Win+V for clipboard history) |

Layer access:
- Caps Lock position: `KC_HYPR` (Hyper = Ctrl+Shift+Alt+GUI) on both `MAC` and `WIN`
- Thumb row: `LT(SYM, Space)`, `LT(FUN, Tab)`, `LT(FUN, Enter)`, `LT(SYM, Backspace)` (FUN = `MFUN`/`WFUN` per base layer); on `WIN` the left Space is plain `KC_SPC` with no hold

Mac/Win switching is done only via the hardware DIP switch, with no layer combo. Right Shift position is `KC_RALT` (AltGr for Eurkey).

### Home row mods (HRMS)

| | A | S | D | F | J | K | L | Ö |
|---|---|---|---|---|---|---|---|---|
| `MAC` | Shift | Ctrl | Alt | GUI | GUI | Alt | Ctrl | Shift |

Ä is plain `EU_ADIA` (no hold) on `MAC`. `WIN` has no home row mods: A–L are plain keys and Ö/Ä are `EU_ODIA`/`EU_ADIA` directly.

These use `MT()` macros, so `TAPPING_TERM` in the keymap `config.h` controls tap vs. hold behavior.

### Tap overrides (`process_record_user`)

`MT()` only accepts basic keycodes as the tap part, so Ö on `MAC` uses `MT(MOD_RSFT, KC_O)` as a placeholder, and the `tap_overrides` table swaps the tap for `EU_ODIA`. `process_record_user` must also call `process_record_keychron_common()` first, or the BT/Keychron keys stop working.

**Keychron Keymap Builder:** the files are exported from this tool, and each export empties `process_record_user`. After re-exporting, restore the `tap_overrides` table and the `process_record_keychron_common()` call before flashing.

### Eurkey characters

`keymap_eurkey.h` defines macros for Nordic and international characters (Å, Ä, Ö, ß, €, etc.) as AltGr combinations (`ALGR(...)`), which the host's EurKEY layout translates.

## Wireless / Hardware Notes

- **Connectivity:** USB, 3× Bluetooth hosts (BT1–BT3), 1× P2P4G (2.4 GHz dongle)
- **Battery indicators:** LEDs 1–10; charging/low indicator: LED 12
- **Host connection indicators:** LEDs 15–18
- **Backlight timeout:** 40 s disconnected, 600 s connected
- **Encoder:** Volume on base layers, RGB brightness on `SYM`

## Key Files

| File | Role |
|------|------|
| [keyboards/keychron/k11_max/config.h](keyboards/keychron/k11_max/config.h) | Wireless pins, encoder, LED index assignments |
| [keyboards/keychron/k11_max/k11_max.c](keyboards/keychron/k11_max/k11_max.c) | DIP switch handling, power-on indicator, battery/wireless task logic |
| [keyboards/keychron/k11_max/ansi_encoder/rgb/rgb.c](keyboards/keychron/k11_max/ansi_encoder/rgb/rgb.c) | 68-LED layout mapping across 2 driver chips |
| [keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap.c](keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap.c) | All layer definitions, encoder map, tap overrides |
| [keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap_eurkey.h](keyboards/keychron/k11_max/ansi_encoder/rgb/keymaps/eurkey/keymap_eurkey.h) | Eurkey Unicode character macros |

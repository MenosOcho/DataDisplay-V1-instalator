# DataDisplay-V1-instalator (fork for Guition JC2432W328C)

Fork of [lachimalaif/DataDisplay-V1-instalator](https://github.com/lachimalaif/DataDisplay-V1-instalator).

The original project targets the classic CYD ESP32-2432S028
(ILI9341 + resistive XPT2046 touch, TFT_eSPI library).

This fork ports it to the **Guition JC2432W328C**: same family (ESP32 with a
2.8" 240x320 ILI9341 display), but with a CST820/CST816S capacitive touch
controller over I2C and the backlight on a different pin.

## Changes from the original

- LovyanGFX instead of TFT_eSPI (`lgfx_JC2432W328.hpp`)
- Capacitive touch with its own calibration
- Argentina added to the country and city list
- OTA URLs pointing to this fork

## Status

The `.bin` files, `manifest.json` and `index.html` in this fork are built for
the JC2432W328C. A GitHub Actions workflow (`.github/workflows/build.yml`)
compiles the `.ino` and publishes the release; the board's OTA update
downloads `releases/latest/download/DataDisplayCYD.ino.bin` from this fork.

Web installer (Chrome or Edge): https://menosocho.github.io/DataDisplay-V1-instalator/

## Display preview

Firmware running on the Guition JC2432W328C:

![DataDisplay on the JC2432W328C](display-preview.jpg)

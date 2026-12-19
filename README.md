# DataDisplay-V1-instalator (fork para Guition JC2432W328C)

Fork de [lachimalaif/DataDisplay-V1-instalator](https://github.com/lachimalaif/DataDisplay-V1-instalator).

El proyecto original está hecho para la CYD clásica ESP32-2432S028
(ILI9341 + touch resistivo XPT2046, librería TFT_eSPI).

Este fork lo porta a la **Guition JC2432W328C**: misma familia (ESP32 con
display ILI9341 de 2,8", 240x320), pero con touch capacitivo
CST820/CST816S por I2C y el backlight en otro pin.

## Cambios respecto al original

- LovyanGFX en lugar de TFT_eSPI (`lgfx_JC2432W328.hpp`)
- Touch capacitivo con calibración propia
- Argentina agregada a la lista de países y ciudades
- URLs de OTA apuntando a este fork

## Estado

Los `.bin` precompilados, `manifest.json` e `index.html` siguen siendo los
del proyecto original (placa resistiva) y **no sirven para la JC2432W328C**.
Hay que compilar `DataDisplayCYD.ino` con Arduino IDE (board package ESP32,
librerías LovyanGFX y ArduinoJson).

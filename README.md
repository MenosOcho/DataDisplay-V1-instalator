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

Los `.bin`, `manifest.json` e `index.html` de este fork corresponden a la
JC2432W328C. Un workflow de GitHub Actions (`.github/workflows/build.yml`)
compila el `.ino` y publica el release; la actualización OTA de la placa
descarga `releases/latest/download/DataDisplayCYD.ino.bin` de este fork.

Instalador web (Chrome o Edge): https://menosocho.github.io/DataDisplay-V1-instalator/

## Vista del display

Firmware corriendo en la Guition JC2432W328C:

![DataDisplay en la JC2432W328C](display-preview.jpg)

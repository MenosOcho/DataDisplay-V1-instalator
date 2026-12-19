#pragma once
// LovyanGFX hardware config for the Guition JC2432W328C ("CYD" capacitive variant)
// Values mirror LovyanGFX's own built-in autodetect profile for
// board_t::board_Guition_ESP32_2432W328 (see LGFX_AutoDetect_ESP32_all.hpp,
// _detector_Guition_JC2432W328C_t), pinned here explicitly instead of relying
// on runtime autodetection.
#include <LovyanGFX.hpp>
#include <driver/i2c.h>

class LGFX : public lgfx::LGFX_Device {
public:
  LGFX() {

    // -----------------------------
    //  SPI BUS for TFT
    // -----------------------------
    {
      auto cfg = _bus.config();

      cfg.spi_host = HSPI_HOST;
      cfg.spi_mode = 0;
      cfg.freq_write = 55000000;
      cfg.freq_read  = 20000000;
      cfg.spi_3wire  = false;
      cfg.use_lock   = true;
      cfg.dma_channel = SPI_DMA_CH_AUTO;

      cfg.pin_sclk = 14;
      cfg.pin_mosi = 13;
      cfg.pin_miso = 12;
      cfg.pin_dc   = 2;

      _bus.config(cfg);
      _panel.setBus(&_bus);
    }

    // -----------------------------
    //  TFT PANEL (ILI9341)
    // -----------------------------
    {
      auto cfg = _panel.config();

      cfg.pin_cs   = 15;
      cfg.pin_rst  = -1;   // no RST pin wired
      cfg.pin_busy = -1;

      cfg.panel_width  = 240;
      cfg.panel_height = 320;
      cfg.offset_x = 0;
      cfg.offset_y = 0;
      cfg.offset_rotation = 6;

      cfg.dummy_read_pixel = 8;
      cfg.dummy_read_bits  = 1;
      cfg.readable   = true;
      cfg.invert     = true;
      cfg.rgb_order  = false;
      cfg.dlen_16bit = false;
      cfg.bus_shared = false;

      _panel.config(cfg);
    }

    // -----------------------------
    //  TOUCH (CST820 / CST816S, I2C)
    // -----------------------------
    {
      auto cfg = _touch.config();

      cfg.i2c_port = I2C_NUM_0;
      cfg.pin_sda  = 33;
      cfg.pin_scl  = 32;
      cfg.pin_rst  = 25;
      cfg.pin_int  = -1;   // no INT pin wired, poll over I2C instead
      cfg.freq     = 400000;

      // Panel offset_rotation(6) + app's tft.setRotation(3) combine internally to
      // an effective panel rotation of 5; touch's own offset_rotation must be set
      // so that (5 + offset) lands back on the touch-correct transform (index 1),
      // which works out to 4 here (see LGFXBase::convertRawXY / Panel_LCD::setRotation
      // for the exact bit math this cancels out).
      cfg.offset_rotation = 4;
      cfg.x_min = 0;
      cfg.x_max = 240;
      cfg.y_min = 0;
      cfg.y_max = 320;

      _touch.config(cfg);
      _panel.setTouch(&_touch);
    }

    setPanel(&_panel);
  }

private:
  lgfx::Bus_SPI         _bus;
  lgfx::Panel_ILI9341_2 _panel;
  lgfx::Touch_CST816S   _touch;
};

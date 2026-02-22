# RP2040-Zero + 0.96" SPI OLED Demo

![pinout](./imgs/waveshare-2040-zero-pinout.png)

## Introduction

This project is a quick-start guide to testing a 7-pin SPI OLED display (128x64) using the high-performance Waveshare RP2040-Zero. Whether you've got the original or you're keeping it budget-friendly with a clone from [GeeksCorner](https://www.geekscorner.shop/), this setup ensures your hardware is humming correctly.

## Hardware Pinout (Wiring)

![oled](./imgs/oled-0.96-inch.jpg)

Since the RP2040-Zero has a compact layout, getting the SPI pins right is crucial. Connect your OLED pins to the RP2040-Zero as follows:

- VCC ➡ 3V3
- GND ➡ GND
- D0 (CLK/SCK) ➡ GP2
- D1 (MOSI/SDA) ➡ GP3
- RES (Reset) ➡ GP4
- DC (Data/Command) ➡ GP5
- CS (Chip Select) ➡ GP1

## To download the bootloader for uploading code on windows

- You can read this discussion on [PlatformIO](https://community.platformio.org/t/raspberry-pi-pico-rp2040-will-not-upload-when-using-my-windows-pc-all-other-boards-work/29852/3)
- OR follow the following steps to Update the USB Drivers
  - The most reliable way to fix this is to install the correct driver for the Pico's bootloader mode. This is a one-time process that will allow PlatformIO to automatically upload firmware without manual intervention.
  - Download Zadig: Go to the [Zadig website](https://zadig.akeo.ie/) and download the latest version of the tool.
  - Enter Bootloader Mode: Press and hold the `BOOT` button on your Pico while plugging it into your computer's USB port. It will appear as a removable drive named RPI-RP2.
  - Run Zadig: Open the Zadig application. In the options menu, select List All Devices.
  - Install the Driver: In the device list, **find "RP2 Boot (Interface 1)"**. From the dropdown menu on the right, select **WinUSB**. Click the "Replace Driver" or "Install Driver" button.
  - Reconnect: Unplug and then replug your Pico (you don't need to hold the BOOT button this time).

# Extra info

- You'll find all the libraries being used saved under `.pio/libdep/` if you want to check the code.
- If you installed the recommended ECU and I recommend you do then you'll have `clangd` which will index the code for you.
- You can find The `compile_commands.json` file(which tells clangd exactly how each file will compile) under `.pio\build\compile_commands.json`.
- To enter Bootloader mode and get rp-2040 to act as a mass storage device if you want to upload the firmware(`.pio\build\pico\firmware.elf.uf2`) manually then hold the `BOOT` button on the board then plugin the USB or if device is already connected then hold `Boot` button then press the `RESET` button while you're holding `BOOT`.

## Contact GeeksCorner

| [Facebook](https://www.facebook.com/profile.php?id=61580976832543)             |  [Whatsapp](https://wa.me/201100045221) |
:-------------------------:|:-------------------------:
![facebook_qr](./imgs/fb.png) | ![whatsapp_qt](./imgs/whatsapp.png)

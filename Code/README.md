## ESPKite, ESP32-C6, SX1262, LoRa, RS485, 5-60V, Relay Outputs

<!-- ditronix-code-introduction -->
Use this folder to explore the code and firmware for **ESPKite**. The available folders include `Arduino` and `PlatformIO`. Choose an example for your hardware, read its README, and check its dependencies and configuration before building or uploading.
<!-- /ditronix-code-introduction -->

<!-- ditronix-guide-links -->
## Find a guide

[Project overview](https://docs.ditronix.net/projects/espkite/) · [Jumper settings](https://docs.ditronix.net/projects/espkite/Overview-of-Connectors-and-Jumpers) · [FAQ](https://docs.ditronix.net/projects/espkite/FAQ) · [Board devices](https://docs.ditronix.net/projects/espkite/Board-Devices-and-Functions) · [Board updates](https://docs.ditronix.net/projects/espkite/Updates) · [Discussions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/discussions)
<!-- /ditronix-guide-links -->

<!-- ditronix-code-index -->
## Example index

Read the chosen example’s README, configuration and source header before building or flashing. Match its board or hardware revision, dependencies, upload port and serial settings to your setup.

### Getting started

| Example or folder | What it provides |
| --- | --- |
| [Arduino](Arduino/) | Standalone Arduino sketches. Open a sketch from its own folder and follow its board and library settings. |
| [PlatformIO](PlatformIO/README.md) | Buildable ESPKite bring-up project for the 868 MHz E22-900M22S / SX1262 board, with the corrected DC-input voltage estimate. |
<!-- /ditronix-code-index -->

------------

This folder contains Example Source Code.

  The purpose of the test code is to cycle through the various main functions of the board, as shown below, as part of board bring up testing.

  PlatformIO code will automatically load required libraries and configure board.   See platformio.ini for information,

  Remember!  If ESP32-C6 based:
  - Set the BOARD to ESP32-C6 DEV MODULE (or similar).
  - You may set the BAUD rate to 921600 to speed up flashing.
  - The SDK does NOT need external power to flash and will take Power from the USB 5V.
  
  This test code is OPEN SOURCE and formatted for easier viewing.  Although is is not intended for real world use, it may be freely used, or modified as needed.
  It is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.

[Project README](https://docs.ditronix.net/projects/espkite/)

## Further information

| Project resources | Community and support |
| --- | --- |
| [Code examples](https://docs.ditronix.net/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/Code) for firmware and sketches | [Discussions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/discussions) for questions and feedback |
| [Datasheets and information](https://docs.ditronix.net/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/Datasheets%20and%20Information) for hardware documentation | [Issues](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/issues) for bug reports and fixes |
| [Certification](https://docs.ditronix.net/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/Certification) for project and component records | [Contact DitroniX](https://ditronix.net/pages/contact) |
| [Code documentation](https://docs.ditronix.net/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/) | [Other DitroniX projects](https://docs.ditronix.net/) |

[Hackster](https://www.hackster.io/DitroniX) · [X / Twitter](https://twitter.com/DitroniX) · [LinkedIn](https://www.linkedin.com/in/g8puo/) · [Support the STEM projects](https://www.buymeacoffee.com/DitroniX)

**Dave Williams · Maidstone, UK**

Electronics engineer, software developer, R&D support, RF engineering, product certification and testing, and STEM ambassador.

## STEM

**Supporting [STEM Learning](https://www.stem.org.uk/)**

Life is one long exciting learning curve, help others by setting the seed to knowledge.

<p align="center"><a href="https://www.stem.org.uk/"><img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/DitroniX-STEM-Make-Learn-Share.png" alt="Supporting STEM learning — Make. Learn. Share. — Science, Technology, Engineering and Maths — DitroniX.net" width="640"></a></p>

<!-- codex-code-tree -->
## Code tree

```text
Code/
├── Arduino/
```

This tree lists the firmware and example areas in this repository.
<!-- /codex-code-tree -->


## Firmware tree

```text
Code/
├── Arduino/
```

## Reference documents

- [Board devices and functions](https://docs.ditronix.net/projects/espkite/Board-Devices-and-Functions)

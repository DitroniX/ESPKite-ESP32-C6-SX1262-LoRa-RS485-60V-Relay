## Getting started

Open an example from this folder, read its local README and source configuration, select the matching board and port, install the required libraries, and upload using the documented serial settings.

## ESPKite, ESP32-C6, SX1262, LoRa, RS485, 5-60V, Relay Outputs

<!-- ditronix-code-index -->
## Example index

**Arduino IDE board** · Select **ESP32C6 Dev Module** under **Tools → Board → ESP32 Arduino**. Open the example sketch and select the connected port.

### Getting started

| Example or folder | What it provides |
| --- | --- |
| [C6 Default Port Mapping](C6_Default_Port_Mapping/) | Check basic board initialization, pin assignments and serial output before testing individual peripherals. |
| [Factory Port Test](Factory_Port_Test/) | Check basic board initialization, pin assignments and serial output before testing individual peripherals. |
| [GetMAC Serial Test](GetMAC_Serial_Test/) | Print the Wi-Fi MAC address and ESP chip identifier on the serial console. |

### Metering and calibration

| Example or folder | What it provides |
| --- | --- |
| [ADC DCV Test](ADC_DCV_Test/) | Read and report the scaled DC voltage input. |

### Inputs, outputs and I²C peripherals

| Example or folder | What it provides |
| --- | --- |
| [EEPROM ReadOnly Test](EEPROM_ReadOnly_Test/) | Read stored EEPROM data and write to address 10 for timing, despite the ReadOnly name. |
| [EEPROM WriteRead Test](EEPROM_WriteRead_Test/) | Exercise EEPROM access. Check the sketch for writes before running on a board with saved settings. |
| [External GP15 Input Test](External_GP15_Input_Test/) | Read and report input states against the test setup. |
| [External GP15 Output Test](External_GP15_Output_Test/) | Exercise the GPIO named in the sketch. |
| [External GP15 PWM Output Test](External_GP15_PWM_Output_Test/) | Drive the configured PWM output and observe its response. |
| [GP02 Mixed Mode GPIO Test](GP02_Mixed_Mode_GPIO_Test/) | Exercise a GPIO as both an input and an output. |
| [GREEN LED Test](GREEN_LED_Test/) | Exercise the named onboard indicator LED. |
| [I2C Port Scanner Test](I2C_Port_Scanner_Test/) | List addresses that acknowledge on the I²C bus. |
| [RED LED Test](RED_LED_Test/) | Exercise the named onboard indicator LED. |
| [Relay Test](Relay_Test/) | Switch the named relay output. Disconnect external loads before running the test. |
| [TMP102 Test](TMP102_Test/) | Read temperature from the TMP102 sensor. |
| [User Button Test](User_Button_Test/) | Observe the user-button input and its reported state. |

### Communications

| Example or folder | What it provides |
| --- | --- |
| [LoRa Module Carrier 433MHz Test](LoRa_Module_Carrier_433MHz_Test/) | Generate an RF carrier for bench testing at the configured frequency. |
| [LoRa Module Carrier 868MHz Test](LoRa_Module_Carrier_868MHz_Test/) | Generate an RF carrier for bench testing at the configured frequency. |
| [LoRa Module TX Packet 433MHz Test](LoRa_Module_TX_Packet_433MHz_Test/) | Transmit a LoRa test packet and verify it on a compatible receiver. |
| [LoRa Module TX Packet 868MHz Test](LoRa_Module_TX_Packet_868MHz_Test/) | Transmit a LoRa test packet and verify it on a compatible receiver. |
| [LoRa Module TX RS485 Packet 433MHz Test](LoRa_Module_TX_RS485_Packet_433MHz_Test/) | Exercise LoRa packet transmission using the RS-485 interface. |
| [LoRa Module TX RS485 Packet 868MHz Test](LoRa_Module_TX_RS485_Packet_868MHz_Test/) | Exercise LoRa packet transmission using the RS-485 interface. |
| [LoRa Point to Point 433MHz Test](LoRa_Point_to_Point_433MHz_Test/) | Test a direct LoRa link between compatible radios. |
| [LoRa Point to Point 868MHz Test](LoRa_Point_to_Point_868MHz_Test/) | Test a direct LoRa link between compatible radios. |
| [RS-485 EN Toggle Test](RS-485_EN_Toggle_Test/) | Toggle the RS-485 transceiver direction pin for a bench check. |
| [RS-485 TXD Toggle Test](RS-485_TXD_Toggle_Test/) | Toggle the RS-485 transmit signal for bench diagnostics. |
| [RS 485 Comms RX Test](RS_485_Comms_RX_Test/) | Receive RS-485 traffic and report incoming data on the serial console. |
| [RS 485 Comms TX Test](RS_485_Comms_TX_Test/) | Send a test message over RS-485 and check it at a receiving device. |
| [WiFi Advanced Scan Test](WiFi_Advanced_Scan_Test/) | Run the expanded Wi-Fi scan and report nearby networks. |
| [WiFi Scan Test](WiFi_Scan_Test/) | Scan for nearby Wi-Fi networks and report them to serial. |

### Display and storage

| Example or folder | What it provides |
| --- | --- |
| [MicroSD Test](MicroSD_Test/) | Exercise microSD file operations. Use a test card for write tests. |
| [OLED Test](OLED_Test/) | Exercise the OLED display and verify the output shown. |
<!-- /ditronix-code-index -->

------------

This folder contains Example Source Code.

  The purpose of the test code is to cycle through the various main functions of the board, as shown below, as part of board bring up testing.

  PlatformIO code will automatically load required libraries and configure board.   See platformio.ini for information,

  Remember!  If ESP32-C6 based:
  - You may set the BAUD rate to 921600 to speed up flashing.
  - The SDK does NOT need external power to flash and will take Power from the USB 5V.
  
  This test code is OPEN SOURCE and formatted for easier viewing.  Although is is not intended for real world use, it may be freely used, or modified as needed.
  It is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.

[Project README](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay#readme)

## Further information

| Project resources | Community and support |
| --- | --- |
| [Code examples](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/tree/main/Code) for firmware and sketches | [Discussions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/discussions) for questions and feedback |
| [Datasheets and information](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/tree/main/Datasheets%20and%20Information) for hardware documentation | [Issues](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/issues) for bug reports and fixes |
| [Certification](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/tree/main/Certification) for project and component records | [Contact DitroniX](https://ditronix.net/pages/contact) |
| [Code documentation](https://ditronix.github.io/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/) | [Other DitroniX projects](https://github.com/DitroniX?tab=repositories) |

[Hackster](https://www.hackster.io/DitroniX) · [X / Twitter](https://twitter.com/DitroniX) · [LinkedIn](https://www.linkedin.com/in/g8puo/) · [Support the STEM projects](https://www.buymeacoffee.com/DitroniX)

**Dave Williams · Maidstone, UK**

Electronics engineer, software developer, R&D support, RF engineering, product certification and testing, and STEM ambassador.

## STEM

**Supporting [STEM Learning](https://www.stem.org.uk/)**

Life is one long exciting learning curve, help others by setting the seed to knowledge.

<p align="center"><a href="https://www.stem.org.uk/"><img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/STEM%20Learning.png" alt="DitroniX supporting STEM Learning" width="49%"></a> <img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/STEM%20Ambassadors%20Volunteer.png" alt="STEM Ambassadors Volunteer" width="49%"></p>

## Reference documents

- [Board devices and functions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/wiki/Board-Devices-and-Functions)

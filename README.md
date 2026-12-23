# ESPKite, ESP32-C6, LoRa 868MHz SX1262, LoRa 433MHz SX1268, RS485, 5-60V, Relay Output

<!-- ditronix-project-overview -->
ESPKite combines ESP32-C6, LoRa, RS-485 and a relay for compact wireless monitoring and control projects.
<!-- /ditronix-project-overview -->

<!-- ditronix-guide-links -->
## Find a guide

[Project overview](https://docs.ditronix.net/projects/espkite/) · [Jumper settings](https://docs.ditronix.net/projects/espkite/Overview-of-Connectors-and-Jumpers) · [FAQ](https://docs.ditronix.net/projects/espkite/FAQ) · [Board devices](https://docs.ditronix.net/projects/espkite/Board-Devices-and-Functions) · [Board updates](https://docs.ditronix.net/projects/espkite/Updates) · [Discussions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/discussions)
<!-- /ditronix-guide-links -->

<!-- ditronix-project-at-a-glance -->
## Board at a glance

| What it offers | Details |
| --- | --- |
| Processor | ESP32-C6 wireless MCU. |
| LoRa variants | Regional E22 radio-module variants; match antenna and firmware to the board. |
| Control | Relay output and GPIO connections. |
| Peripherals | TMP102 temperature sensor, EEPROM and expansion ports. |
| Power | 5–60 V DC input, with USB-C for programming and development. |
<!-- /ditronix-project-at-a-glance -->

**Supporting STEM Electronic Internet of Things & Home Automation Technology for Smart Energy Monitoring**



## Welcome to ESPKite



![ESPKite PreProduction Family](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20Family%20-%20Feature.png)
![ESPKite PreProduction 868MHz](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20868%20MHz%20-%20Feature.png)
![ESPKite PreProduction 433MHz](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20433%20MHz%20-%20Feature.png)

## Overview

![ESPKite Overview](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20-%20Overview.png)


ESPKite Board (850-930MHz)           |  ESPKite Complete Kit  (850-930MHz)    |  ESPKite 433 MHz (410-493MHz) Version 
:-------------------------:|:-------------------------:|:-------------------------:
![ESPKite](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20433MHz%20Features%20(Thumb).png)  |  ![ESPKite](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20KIT%20-%20Features%20(Thumb).png)  |  ![ESPKite](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20433MHz%20Features%20(Thumb).png)

## What is the ESPKite?

**ESPKite** is a compact, feature rich, SDK board with a range of IoT technologies.
* Espressif ESP32-C6 MCU (WiFi 2.4GHz BT Zigbee Thread)
* LoRa (EByte E22-900M22S with Semtech SX1262), module covering 850 MHz through to 930 MHz.
    * Optional EByte E22-400M22S with Semtech SX1268, for 410 to 493MHz Version.
* SMA Female (LoRa Antenna Connector)
* RS485 Interface CS48520AD with ±20kV ESD Protection (RS-485 / DMX)
* Relay (NO 3A 30VDC 250VAC)
* GPIO (20V Voltage Tolerant)
* TMP102 On-board Digital Temperature Sensor
* EEPROM (24C64 64Kbit with Noise suppression function Built-in power-on reset, POR)
* Internal High Voltage SMPS (Power directly from 5-60V DC supply).
* Internal Expansion Ports (I2C and SPI, for Display and MicroSD)
* Compact board [(79mm x 49mm)](https://ditronix.github.io/projects/espkite/PCB-Dimensions.html)
* 4 x Terminal Blocks
* Type C USB is connected to a CH343P UART / 5V Power
* DIN Enclosure Mountable (Maybe alternatively screw fixed)

## Semtech 

* E22-900M22S SX1262
    * Operating Frequency: 850-930 MHz (868/915. Default: 868 MHz)
* E22-400M22S SX1268
    * Operating Frequency: 410~493 MHz (433/470. Default: 433 MHz

Both E22 modules feature:

* Modulation: LoRa™, GFSK
* Interface: SPI
* Transmitter RF Power Output: 22 dBm (~160mW)
* Receiver Sensitivity: -147 dBm (Low sensitivity)
* Communication Distance: Up to 6-7 km (in open, clear air)
* Integrated TCXO (32MHz crystal oscillator)
* E22 Module Current
    * RX current up to approx 7mA.
    * TX current up to approx 119mA.
    * Sleep current approx 2nA.


## The Board

The ESPKite board has been designed to be compact and practical.

![ESPKite Bpards](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20433MHz%20and%20868MHz.png)
![ESPKite Enclosures](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/blob/main/Datasheets%20and%20Information/ESPKite%20868MHz%20433MHz.png)


* A power enable PCB jumper is available to aid LoRa firmware development, or protect the PA if no antenna, or RF load, is fitted.

* DC supply range from 5V to 60V, with maximum of 75V, is achieved via an on-board SMPS.

* Should you wish to use Wi-Fi, BT, Zigbee, the ESP32-C6 uses an IPEX MHF3 U.FL connector.

* RS485 load enable PCB jumper is provided.  This would normally be fitted to enable the 120R load.

* Relay provides set of dry contacts, normally open.  These are galvanically isolated and can switch 3A (30V DC, or 250V AC).

* MCU Reset and PGM/User tactile buttons are slightly height extended, for enclosure.


## **Purchase**

Buy ESPKite boards and the complete 868 MHz kit directly from DitroniX. The kit includes a DIN enclosure and antenna. Check the eBay store for current listings.

<p align="center"><a href="https://ditronix.net/"><img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/DitroniX%20Shop.png" alt="DitroniX Shop" width="49%"></a> <a href="https://www.ebay.co.uk/usr/ditronixuk"><img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/eBay%20Shop.png" alt="DitroniX eBay Store" width="49%"></a></p>

## Updates
-   26-06-18 - In stock next week.
-   26-06-06 - Boards in Production.  Estimated availability end of June.
-   26-05-30 - Boards will be available early June.  Initially the 868/915 version.
-   26-05-27 - Production boards on order.  You may pre-order from my website.
-   26-05-15 - Next Stage: Finish testing and then order production boards next week.
-   26-05-15 - ESPKite Enclosures, complete with Labels
-   26-05-15 - Preproduction 868 MHz and 433 MHz boards being tested
-   26-05-05 - The DitroniX Shop is taking Pre-Orders (discounted until end May)
-   26-05-05 - Added new 433MHz E22-400M22S version.  410 to 493MHz.  
-   26-05-04 - In PreProduction
-   26-04-14 - Preliminary Information

## Further information

| Project resources | Community and support |
| --- | --- |
| [Code examples](Code/) for firmware and sketches | [Discussions](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/discussions) for questions and feedback |
| [Datasheets and information](Datasheets%20and%20Information/) for hardware documentation | [Issues](https://github.com/DitroniX/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/issues) for bug reports and fixes |
| [Certification](Certification/) for project and component records | [Contact DitroniX](https://ditronix.net/contact/) |
| [Project wiki](https://ditronix.github.io/projects/espkite/) for setup and technical guidance | [Other DitroniX projects](https://github.com/DitroniX?tab=repositories) |

[Hackster](https://www.hackster.io/DitroniX) · [X / Twitter](https://twitter.com/DitroniX) · [LinkedIn](https://www.linkedin.com/in/g8puo/) · [Support the STEM projects](https://www.buymeacoffee.com/DitroniX)

**Dave Williams · Maidstone, UK**

Electronics engineer, software developer, R&D support, RF engineering, product certification and testing, and STEM ambassador.

## STEM

**Supporting [STEM Learning](https://www.stem.org.uk/)**

Life is one long exciting learning curve, help others by setting the seed to knowledge.

<p align="center"><a href="https://www.stem.org.uk/"><img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/STEM%20Learning.png" alt="DitroniX supporting STEM Learning" width="49%"></a> <img src="https://raw.githubusercontent.com/DitroniX/DitroniX/main/Files/STEM%20Ambassadors%20Volunteer.png" alt="STEM Ambassadors Volunteer" width="49%"></p>

<!-- codex-root-tree -->
## Firmware and code tree

```text
Code/
├── Arduino/
```

See `Code/` for the complete firmware and example sources.
<!-- /codex-root-tree -->

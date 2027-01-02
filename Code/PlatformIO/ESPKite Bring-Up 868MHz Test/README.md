# ESPKite bring-up test - 868 MHz

This PlatformIO example exercises the ESPKite ESP32-C6 board's supply-voltage measurement, status LEDs, relay, RS-485, TMP102 temperature sensor and E22-900M22S / SX1262 radio during initial board bring-up.

## Antenna and LoRa power jumper

**REMEMBER: connect a suitable 868 MHz antenna BEFORE transmitting.**

- Switch the board off before changing jumpers or connecting the antenna.
- **JP1 supplies power to the LoRa module.** For tests without an antenna, remove JP1 while the board is off, then power up to test the other functions.
- If the radio cannot initialise, the code reports its error and skips LoRa transmissions while continuing the relay, LED, ADC, RS-485 and temperature-output tests. A removed JP1 is one possible cause; an initialisation error can also indicate a radio or wiring fault.
- Before testing LoRa, power off, connect the antenna, refit JP1 and restart the board.

## What the code does

- **Cycles the relay once after startup or reset:** switches it on for 500 ms, then off. It stays off during subsequent loops.
- Blinks the red and green status LEDs during each test loop.
- Reports the estimated external DC input voltage, using 32 averaged ADC samples and an adjustable input-path voltage-drop correction. Raw ADC counts and ADC-pin voltage are also shown for diagnostics.
- When the radio is powered and initialised, starts LoRa test transmissions at **868 MHz / 10 dBm** and prints the RadioLib status code. A zero status means the transmit operation was accepted; it does not confirm reception by another board.
- Exercises RS-485 transmit enable and sends **Hello World - ESPKite Test** through the 9600-baud RS-485 UART.
- Displays the onboard TMP102 temperature reading.
- Repeats the LED, voltage, radio, RS-485 and temperature-output sequence, with a pause between loops. **The relay does not cycle again until the board is reset.**


## Hardware and setup

- Target: ESPKite revision **1.2606.105**, ESP32-C6 and E22-900M22S / SX1262.
- The radio is configured for **868.0 MHz** and 10 dBm in main.cpp.
- Use the matching board/antenna and check the frequency settings for your test setup. This is not a 433 MHz / SX1268 example.
- The test operates the relay and transmits RS-485 and LoRa data. Disconnect controlled loads and use a test setup before running it.
- USB powers the programming interface. Apply a suitable external DC supply when checking the DC-input path; the board is rated for **5-60 V DC**.

## Build, upload and monitor

Open this folder in PlatformIO. The default environment is esp32-c6-devkitm-1.

~~~sh
pio run
pio run -t upload --upload-port COM16
pio device monitor -p COM16 -b 115200
~~~

Replace COM16 with the actual port. No PC-specific port is forced by platformio.ini. The project pins pioarduino 61.04.00, RadioLib 7.7.1 and SparkFun TMP102 Breakout 1.1.2. It uses the Arduino framework.

## DC input voltage monitoring

GPIO0 measures the **protected supply rail after the input diodes**, not the voltage directly at the DC terminal. The revision 105 schematics show three series resistors, R12/R13/R14 = 124 kOhm each, and R15 = 16.2 kOhm to ground:

~~~text
Divider ratio = (124000 + 124000 + 124000 + 16200) / 16200
              = 23.962963
Supply rail V = calibrated ADC mV / 1000 x 23.962963
~~~

The main serial reading is **DC Input (estimated)**, which adds the separately defined diode-drop correction to estimate the voltage at the external terminal.

The initial input-path correction is **0.47 V**. For an ADC-pin reading of approximately 481 mV, the resulting DC input estimate is approximately **12.00 V**. Adjust kDcInputDiodeDropV in include/supply_voltage.h if a meter check justifies a different value. This is an estimate: diode drop varies with load and temperature, so one fixed correction is not equally accurate under every condition. The divider ratio itself remains derived from the schematic resistors.

The code averages 32 samples. Raw ADC counts and ADC-pin voltage remain diagnostic values; voltage uses analogReadMilliVolts(), not a guessed counts-to-volts formula. The old DCV percentage has been removed because it was not a battery state-of-charge measurement or a useful supply indication. No internal supply-rail value is presented as the main user reading.

Because this ADC is shared after the input diodes, USB-only power and low-voltage external DC cannot be identified separately. Below the 5.5 V monitored threshold, the display reports that limitation instead of claiming a measured DC-terminal voltage. Independent terminal-voltage monitoring under all supply combinations would require a separate measurement point before the input diode.

### Checking and optional calibration

1. Apply the known DC supply and check its terminal voltage with a meter.
2. Compare the displayed DC Input (estimated) value with that meter reading at the normal operating load.
3. The initial terminal correction is meter DC input minus (ADC-pin voltage x 23.962963). For the supplied test, 12.00 - (0.481 x 23.962963) is approximately 0.47 V.
4. Adjust kDcInputDiodeDropV if needed, and recheck at other intended loads and voltages. Leave the ADC gain and offset at their defaults unless a separate ADC calibration measurement justifies changing them.

Keep the resistor-derived divider ratio separate from the terminal-voltage correction. Build verification is separate from a real-board measurement check.

## Project files

<!-- ditronix-project-tree -->
~~~text
ESPKite Bring-Up 868MHz Test/
|-- .gitignore
|-- README.md
|-- platformio.ini
|-- include/
|   +-- supply_voltage.h
+-- src/
    +-- main.cpp
~~~
<!-- /ditronix-project-tree -->

Generated .pio files, editor settings, duplicate optional files and stock include/lib/test placeholder READMEs are excluded from the publication copy. PlatformIO recreates the required build/dependency folders.

## References

- [ESPKite documentation](https://docs.ditronix.net/projects/espkite/)
- [Board devices and functions](https://docs.ditronix.net/projects/espkite/Board-Devices-and-Functions)
- [Schematic diagrams](https://docs.ditronix.net/projects/espkite/Schematic-Diagrams)
- [ESP32 ADC API](https://docs.espressif.com/projects/arduino-esp32/en/latest/api/adc.html)

This bring-up example is supplied as-is and is not a complete application for controlling a connected system.

---

<p align="center">DitroniX Ltd · <a href="https://ditronix.net">ditronix.net</a></p>

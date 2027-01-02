/*
  Dave Williams, DitroniX 2019-2026 (ditronix.net)
  ESPKite - IoT ESP32-C6 Based Home and Industrial LoRa Controller SDK
  Features include ESPKite | ESP32-C6 LoRa SX1262 E22-900M22S E22-400M22S RS485 5-60V Relay

  ESPKite - Basic Bring Up Test Code - December 2026

  REMEMBER: connect a suitable 868 MHz antenna BEFORE transmitting.
  For antenna-free tests, power off and remove JP1 (LoRa module power).

  Remember!
  - Set the BOARD to Use ESP32C6 Dev Module (or similar).
  - You can also set the BAUD rate up to 921600 to speed up flashing.
  - The SDK does NOT need external power to flash.  It will take Power from the USB 5V.
  - The Serial Monitor is configured for BAUD 115200

  The purpose of this test code is to cycle through the various main functions of the board as part of bring up testing.
  .
  This test code is OPEN SOURCE and formatted for easier viewing.  Although is is not intended for real world use, it may be freely used, or modified as needed.
  It is distributed on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.

  Documentation, guides and examples: https://docs.ditronix.net/projects/espkite/

  * https://docs.ditronix.net/
  * https://docs.ditronix.net/code/ESPKite-ESP32-C6-SX1262-LoRa-RS485-60V-Relay/Code/
  * https://docs.ditronix.net/projects/espkite/
  * https://www.hackster.io/DitroniX/espkite-esp32-c6-sx1262-lora-rs485-5-60v-relay-output-8891a3
*/

// Libraries
#include <Arduino.h>
#include <Wire.h>
#include <SPI.h>
#include <RadioLib.h>
#include <SparkFunTMP102.h>
#include "supply_voltage.h"

// **************** USER VARIABLES / DEFINES / STATIC / STRUCTURES / CONSTANTS ****************

// Hardware Serial 1 pins - RS485
#define RXLP 4
#define TXLP 5
#define ENLP 23 // RS485 UART Enable

// SPI and SX1262
#define SPI_MOSI 18
#define SPI_MISO 20
#define SPI_SCK 19
#define SPI_CS 14

#define E22_IRQ 1
#define E22_NRST 21
#define E22_BUSY 3

// I2C
#define I2C_SDA 6
#define I2C_SCL 7

// **************** INPUTS ****************
#define ADC_DCV_PIN 0 // Protected supply-rail divider output, GPIO0 / ADC1_CH0

// **************** OUTPUTS ****************
#define LED_Red 22  // Red LED
#define LED_Green 8 // Green LED
#define Relay 12    // Relay

// ****************  Variables and Constants ****************
const int LoopDelay = 1; // Loop Delay in Seconds

float TemperatureC; // TMP102 Temperature C
float TemperatureF; // TMP102 Temperature F

boolean CycleOnce = false;
bool LoRaReady = false;

TMP102 TempSensor;
SX1262 radio = new Module(SPI_CS, E22_IRQ, E22_NRST, E22_BUSY);

// **************** FUNCTIONS AND ROUTINES ****************

void Serial1Flush()
{

  // Force RS485 UART Driver Disabled and Receiver is Enabled
  digitalWrite(ENLP, LOW);

  while (Serial1.available() > 0)
  {
    char t = Serial1.read();
  }
}

void adc_test()
{
  uint32_t rawSum = 0;
  uint32_t milliVoltsSum = 0;
  for (uint8_t sample = 0; sample < SupplyVoltage::kSampleCount; ++sample)
  {
    rawSum += analogRead(ADC_DCV_PIN);
    const int32_t milliVolts = analogReadMilliVolts(ADC_DCV_PIN);
    if (milliVolts < 0)
    {
      Serial.println("ADC voltage read failed");
      return;
    }
    milliVoltsSum += static_cast<uint32_t>(milliVolts);
    delay(2);
  }

  // Raw counts and calibrated mV are separate conversions, averaged for stability.
  const float rawAverage = rawSum / static_cast<float>(SupplyVoltage::kSampleCount);
  const float milliVoltsAverage = milliVoltsSum / static_cast<float>(SupplyVoltage::kSampleCount);
  const float adcVoltage = milliVoltsAverage / 1000.0f;
  const float supplyVoltage = SupplyVoltage::fromMilliVolts(milliVoltsAverage);

  if (supplyVoltage > SupplyVoltage::kExternalDcThresholdV)
  {
    const float dcInputVoltage = SupplyVoltage::estimateDcInputVolts(milliVoltsAverage);
    Serial.print("DC Input (estimated): ");
    Serial.print(dcInputVoltage, 2);
    Serial.print(" V");
    if (dcInputVoltage > 60.0f)
      Serial.print(" (estimated input above the board's 60 V rating)");
  }
  else
  {
    // The shared post-diode ADC cannot identify USB versus 5 V external DC.
    Serial.print("DC Input: not separately measurable (USB or low-voltage DC)");
  }

  Serial.print("\tADC Raw (avg): ");
  Serial.print(rawAverage, 0);
  Serial.print("\tADC Voltage: ");
  Serial.print(adcVoltage, 3);
  Serial.print(" V");

  Serial.println("\n");
}

// Send LoRa Packet
void send_lora_packet()
{
  if (!LoRaReady)
  {
    Serial.println("LoRa TX skipped: radio unavailable; JP1 may be removed.\n");
    return;
  }
  Serial.print("\nSending Packet\n");
  Serial.print(F("startTransmit code "));
  int transmissionState = radio.startTransmit("Hello World!");
  transmissionState = radio.startTransmit("Hello World!");
  transmissionState = radio.startTransmit("Hello World!");
  transmissionState = radio.startTransmit("Hello World!");
  transmissionState = radio.startTransmit("Hello World!");
  Serial.println(transmissionState);
  Serial.println("Test End\n");
}

// Read PCB TMP102 Digital Temnperature Sensor
void ReadTemperature()
{
  TemperatureC = TempSensor.readTempC(); // Centigrade
  // TemperatureF = TempSensor.readTempF(); // Fahrenheit

  Serial.println("TMP102 Temperature: " + String(TemperatureC) + " °C\n");
  TempSensor.sleep(); // Return sensor to sleep

} // ReadTMPTemperature

// Initialise TMP102 Digital Temnperature Sensor
void Initialise_TMP102()
{
  if (!TempSensor.begin(0x4A))
  {
    Serial.println("Failed to initialize TMP102");
    while (1)
      ;
  }

  Serial.println("Temperature Sensor (TMP102) Initialised\n");
  delay(100);

  ReadTemperature();
  TempSensor.sleep(); // Put sensor to sleep
}

// **************** SETUP ****************
void setup()
{
  // Stabalise
  delay(250);

  // Initialise UART 0 - USB COM Port
  Serial.begin(115200); // U0
  while (!Serial)
    ;
  Serial.println("UART 0 Opened (USB COM Port)");
  Serial.println("REMEMBER: connect a suitable 868 MHz antenna BEFORE transmitting.");
  Serial.println("For antenna-free tests, power off and remove JP1 (LoRa power).");

  // Initialise UART 1 - RS485 Port
  Serial1.begin(9600, SERIAL_8N1, RXLP, TXLP); // LP
  while (!Serial1)
    ;
  Serial.println("UART 1 Opened (RS485 Port)");

  Serial1Flush();

  // Enable Outputs
  pinMode(ENLP, OUTPUT); // Initialise RS485 UART Enable on GP23
  pinMode(LED_Red, OUTPUT);
  pinMode(LED_Green, OUTPUT);
  pinMode(Relay, OUTPUT);

  // Initialize I2C
  Wire.begin(I2C_SDA, I2C_SCL);
  Wire.setClock(100000); // Set to 100 (default) or 400 kHzF

  // Initialise SPI / SX1262
  SPI.begin(SPI_SCK, SPI_MISO, SPI_MOSI, SPI_CS);

  Serial.print(F("\n[SX1262] Initializing ... "));

  int state = radio.begin(868.0);
  if (state == RADIOLIB_ERR_NONE)
  {
    LoRaReady = true;
    Serial.println(F("success!"));
  }
  else
  {
    Serial.print(F("failed, code "));
    Serial.println(state);
    Serial.println("LoRa unavailable: check JP1/radio. Continuing other board tests.");
  }

  if (LoRaReady)
    radio.setOutputPower(10);

  // ADC
  analogReadResolution(12);
  // Arduino-ESP32 attaches the oneshot ADC channel on its first read.
  // Attach it before the pin-specific attenuation call, then discard that sample.
  (void)analogRead(ADC_DCV_PIN);
  analogSetPinAttenuation(ADC_DCV_PIN, ADC_11db); // High-range attenuation on the supply ADC only

  Initialise_TMP102();

  Serial.println("ESPKite Bring Up and Test Example Code");
}

// **************** LOOP ****************
void loop()
{
  // Cycle Once GPIO Output
  if (CycleOnce == false)
  {
    digitalWrite(Relay, HIGH);
    delay(500);
    digitalWrite(Relay, LOW);
    delay(500);
  }
  CycleOnce = true;

  // Cycle GPIO Outputs
  digitalWrite(LED_Red, HIGH);
  delay(250);
  digitalWrite(LED_Red, LOW);
  delay(500);
  digitalWrite(LED_Green, HIGH);
  delay(250);
  digitalWrite(LED_Green, LOW);
  delay(500);
  digitalWrite(ENLP, LOW);
  delay(250);
  digitalWrite(ENLP, HIGH);
  delay(500);

  // ADC
  adc_test();

  // Send LoRa Test Packet
  send_lora_packet();

  // Force RS485 UART Driver Enable and Receiver is Disabled
  digitalWrite(ENLP, HIGH);

  // RS485 Output
  Serial1.write("Hello World - ESPKite Test\n");

  // TMP102 Read
  ReadTemperature();

  delay(1000 * LoopDelay);
}

#pragma once

// ESPKite revision 1.2606.105 (E22-900M22S / E22-400M22S schematics).
// R12, R13 and R14 are in series from the protected +60V rail to ADC_DCV.
// R15 connects ADC_DCV to GND. The rail is downstream of the input diode.
namespace SupplyVoltage
{
constexpr float kR12Ohms = 124000.0f;
constexpr float kR13Ohms = 124000.0f;
constexpr float kR14Ohms = 124000.0f;
constexpr float kR15Ohms = 16200.0f;
constexpr float kDividerRatio = (kR12Ohms + kR13Ohms + kR14Ohms + kR15Ohms) / kR15Ohms;
constexpr unsigned char kSampleCount = 32;

// Optional board-specific calibration: compare with a meter on the protected rail,
// not the external DC terminal. Do not hide diode loss with an arbitrary offset.
constexpr float kCalibrationGain = 1.0f;
constexpr float kCalibrationOffsetV = 0.0f;
constexpr float kExternalDcThresholdV = 5.5f;

// Initial terminal-voltage correction from the user's 12 V DC test (~481 mV ADC).
// The diode drop changes with current and temperature; this remains an estimate.
constexpr float kDcInputDiodeDropV = 0.47f;

constexpr float fromMilliVolts(float adcMilliVolts)
{
  return (adcMilliVolts / 1000.0f) * kDividerRatio * kCalibrationGain + kCalibrationOffsetV;
}

// Call only when the monitored voltage indicates external DC above the USB range.
constexpr float estimateDcInputVolts(float adcMilliVolts)
{
  return fromMilliVolts(adcMilliVolts) + kDcInputDiodeDropV;
}
} // namespace SupplyVoltage

# AquaGuard-Arduino System Block Diagram

## System Architecture

```text
INPUTS
  |
  |-- Soil Moisture (Potentiometer)
  |-- Water Flow (Pushbutton)
  |-- Sensor Fault (Pushbutton)
  |-- Current Fault (Pushbutton)
  |-- Manual Stop (Pushbutton)
  |-- Fault Reset (Pushbutton)
  |
  v
ARDUINO UNO R3
  |
  |-- Soil Moisture Monitoring
  |-- Automatic Irrigation Control
  |-- Flow Timeout Detection
  |-- Fault Management
  |
  v
OUTPUTS
  |
  |-- Green LED: Pump Status
  |-- Red LED: Fault Status
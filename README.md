# AquaGuard-Arduino

## Fault-Aware Smart Irrigation Controller

### Project Overview

AquaGuard-Arduino is an Arduino-based smart irrigation controller developed to automate irrigation based on soil moisture and detect abnormal operating conditions.

The project was first developed and tested using Tinkercad Circuits with an Arduino Uno R3.

### Features

- Automatic irrigation based on soil moisture.
- Soil moisture input using a potentiometer.
- Water-flow detection simulation.
- Flow timeout fault detection.
- Sensor fault detection.
- Current fault simulation.
- Manual pump stop.
- Fault reset under safe conditions.

### Components Used

- Arduino Uno R3
- Potentiometer
- 5 pushbuttons
- 2 LEDs
- 220 Ω resistors
- Tinkercad Circuits

### Pin Configuration

|      Component      | Arduino Pin |
|---------------------|-------------|
|   Flow detection    |     D2      |
|    Sensor fault     |     D3      |
|    Current fault    |     D4      |
|     Manual stop     |     D5      |
|     Fault reset     |     D6      |
| Pump indicator LED  |     D8      |
| Fault indicator LED |     D9      |
| Soil moisture input |     A0      |

### Working Principle

The potentiometer represents the soil moisture sensor.

- Reading above 600: dry soil, irrigation starts.
- Reading below 600: wet soil, irrigation stops.
- No water flow for 5 seconds: fault is activated.
- Sensor or current fault: pump stops and fault is latched.
- Manual stop: immediately stops irrigation.
- Fault reset: clears the fault when conditions are safe.

### Simulation and Testing

The project was simulated using Tinkercad Circuits.

The main operating conditions were tested, including automatic irrigation, flow detection, flow timeout, sensor fault, current fault, manual stop and fault reset.


### Project Structure

```text
AquaGuard-Arduino/
├── Arduino_Code/
│   └── AquaGuard_Controller.ino
├── Simulation/
│   ├── Circuit.png
│   ├── Testresult.png
│   └── AquaGuard_Demo.mp4
├── Documentation/
│   ├── test_results.md
│   ├── system_block_diagram.md
│   └── limitations_and_future_work.md
└── README.md
```

## Circuit Diagram

The following image shows the Arduino Uno circuit used for the AquaGuard simulation.

![AquaGuard Arduino Circuit](Simulation/Circuit.png)

## Project Demonstration

A video demonstration of the AquaGuard Arduino simulation is available below.

[Watch AquaGuard Demo](Simulation/AquaGuard_Demo.mp4)

### Project Status

Arduino simulation completed successfully.

The current version is a simulation. Physical pump integration and testing with actual sensors are future development tasks.

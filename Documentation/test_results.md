
# AquaGuard Arduino – Test Results

## Project
Fault-Aware Smart Irrigation Controller

## Simulation Platform
Tinkercad Circuits – Arduino Uno R3

## Test Results

| No. |            Test            |                      Expected Result                       |  Status  |
|-----|----------------------------|------------------------------------------------------------|---------|
|  1  |     Dry soil detection     |                           Pump ON                          |   PASS  |
|  2  |     Wet soil detection     |                          Pump OFF                          |   PASS  |
|  3  |       Flow detection       |                   Pump continues running                   |   PASS  |
|  4  |        Flow timeout        |                     Pump OFF, fault ON                     |   PASS  |
|  5  |       Sensor failure       |                     Pump OFF, fault ON                     |   PASS  |
|  6  |        Current fault       |                     Pump OFF, fault ON                     |   PASS  |
|  7  |        Manual stop         |                          Pump OFF                          |   PASS  |
|  8  |        Fault reset         |             Fault clears under safe conditions             |   PASS  |
|  9  | Flow stops after detection |        Fault activates after 5 seconds without flow        |   PASS  |
|  10 | Fault reset after timeout  | Fault clears and irrigation restarts under safe conditions |   PASS  |

## Observations

- Soil moisture is simulated using a potentiometer.
- A reading above 600 represents dry soil.
- Pushbuttons simulate flow detection and fault conditions.
- Green LED represents pump operation.
- Red LED represents a detected fault.
- A 5-second timeout is used to detect missing water flow.

## Conclusion

The AquaGuard Arduino controller was simulated successfully in Tinkercad. The controller demonstrated automatic irrigation control, fault detection, manual stopping and fault reset functionality.

This project is a simulation and has not yet been tested with a physical water pump or actual sensors.

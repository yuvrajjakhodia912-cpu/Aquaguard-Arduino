
const int FLOW_PIN = 2;
const int SENSOR_FAULT_PIN = 3;
const int CURRENT_FAULT_PIN = 4;
const int MANUAL_STOP_PIN = 5;
const int RESET_PIN = 6;

const int PUMP_LED = 8;
const int FAULT_LED = 9;
const int SOIL_PIN = A0;

const int DRY_THRESHOLD = 600;
const unsigned long FLOW_TIMEOUT = 5000;

bool faultLatched = false;
unsigned long irrigationStart = 0;

void setup() {
  pinMode(FLOW_PIN, INPUT_PULLUP);
  pinMode(SENSOR_FAULT_PIN, INPUT_PULLUP);
  pinMode(CURRENT_FAULT_PIN, INPUT_PULLUP);
  pinMode(MANUAL_STOP_PIN, INPUT_PULLUP);
  pinMode(RESET_PIN, INPUT_PULLUP);

  pinMode(PUMP_LED, OUTPUT);
  pinMode(FAULT_LED, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int soilValue = analogRead(SOIL_PIN);

  bool flowDetected = (digitalRead(FLOW_PIN) == LOW);
  bool sensorFault = (digitalRead(SENSOR_FAULT_PIN) == LOW);
  bool currentFault = (digitalRead(CURRENT_FAULT_PIN) == LOW);
  bool manualStop = (digitalRead(MANUAL_STOP_PIN) == LOW);
  bool resetPressed = (digitalRead(RESET_PIN) == LOW);

  bool sensorValid = !sensorFault;

  if (sensorFault || currentFault) {
    faultLatched = true;
  }

  if (resetPressed && sensorValid &&
      !currentFault && !manualStop) {
    faultLatched = false;
  }

  bool soilDry = (soilValue > DRY_THRESHOLD);

  bool pumpRequest = soilDry &&
                     sensorValid &&
                     !manualStop &&
                     !faultLatched;

  if (pumpRequest && !flowDetected) {
    if (irrigationStart == 0) {
      irrigationStart = millis();
    }

    if (millis() - irrigationStart >= FLOW_TIMEOUT) {
      faultLatched = true;
      pumpRequest = false;
    }
  } else {
    irrigationStart = 0;
  }

  if (currentFault || sensorFault ||
      faultLatched || manualStop) {
    pumpRequest = false;
  }

  digitalWrite(PUMP_LED, pumpRequest ? HIGH : LOW);
  digitalWrite(FAULT_LED, faultLatched ? HIGH : LOW);

  Serial.print("Soil: ");
  Serial.print(soilValue);
  Serial.print(" | Flow: ");
  Serial.print(flowDetected);
  Serial.print(" | Pump: ");
  Serial.print(pumpRequest);
  Serial.print(" | Fault: ");
  Serial.println(faultLatched);

  delay(100);
}

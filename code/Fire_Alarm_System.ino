#include <Servo.h>
#include <LiquidCrystal.h>

float temp;

int LED = 13;
int piezo = 7;

Servo rescueDoor;

// LCD: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

void setup() {

  pinMode(A0, INPUT);
  pinMode(A1, INPUT);

  pinMode(LED, OUTPUT);
  pinMode(piezo, OUTPUT);

  rescueDoor.attach(9);
  rescueDoor.write(0);

  lcd.begin(16, 2);

  Serial.begin(9600);

  lcd.setCursor(0, 0);
  lcd.print("Fire Alarm Sys");

  lcd.setCursor(0, 1);
  lcd.print("System Ready");

  delay(2000);
  lcd.clear();
}

void loop() {

  // Temperature Sensor
  int tempRaw = analogRead(A0);

  float voltage = tempRaw * (5.0 / 1023.0);

  temp = (voltage - 0.5) * 100.0;

  // Gas Sensor
  int gasSensor = analogRead(A1);

  // Fire Detection
  if (temp >= 80 || gasSensor >= 100) {

    digitalWrite(LED, HIGH);
    digitalWrite(piezo, HIGH);

    rescueDoor.write(90);

    lcd.setCursor(0, 0);
    lcd.print("FIRE DETECTED!");

    lcd.setCursor(0, 1);
    lcd.print("Rescue Door OPEN");

  }

  else {

    digitalWrite(LED, LOW);
    digitalWrite(piezo, LOW);

    rescueDoor.write(0);

    lcd.setCursor(0, 0);
    lcd.print("SYSTEM NORMAL   ");

    lcd.setCursor(0, 1);
    lcd.print("Door: CLOSED    ");

  }

  // Serial Monitor
  Serial.print("Temperature = ");
  Serial.print(temp);
  Serial.print(" C | Gas = ");
  Serial.println(gasSensor);

  delay(1000);
}
#include <LiquidCrystal.h>   // LCD control library

// LCD pin connections (RS, EN, D4, D5, D6, D7)
LiquidCrystal lcd(7, 8, 9, 10, 11, 12);

// Pin definitions
const int tempSensorPin = A0;   // LM35 temperature sensor
const int increaseBtn = 3;      // Increase target temperature
const int decreaseBtn = 2;      // Decrease target temperature
const int fanPin = 5;           // Fan (via transistor)
const int indicatorLed = 13;    // Status LED

// Variables
float currentTemp = 0;
int targetTemp = 30;            // Default target temperature
bool fanStatus = false;

void setup() {
  lcd.begin(16, 2);
  pinMode(increaseBtn, INPUT_PULLUP);
  pinMode(decreaseBtn, INPUT_PULLUP);
  pinMode(fanPin, OUTPUT);
  pinMode(indicatorLed, OUTPUT);

  // Startup screen
  lcd.setCursor(0, 0);
  lcd.print("Ahmed I. Alnajjar");
  lcd.setCursor(0, 1);
  lcd.print("120203234");
  delay(2000);
  lcd.clear();
}

void loop() {
  // Read temperature
  int analogValue = analogRead(tempSensorPin);
  currentTemp = (analogValue * 5.0 / 1023.0) * 100.0;

  // Button handling
  if (digitalRead(increaseBtn) == LOW) {
    targetTemp++;
    delay(200);
  }
  if (digitalRead(decreaseBtn) == LOW) {
    targetTemp--;
    delay(200);
  }

  // Fan control logic
  if (currentTemp >= targetTemp) {
    fanStatus = true;
  } else if (currentTemp < targetTemp) {
    fanStatus = false;
  }

  // Send signal to outputs
  digitalWrite(fanPin, fanStatus);
  digitalWrite(indicatorLed, fanStatus);

  // Update LCD
  lcd.setCursor(0, 0);
  lcd.print("Temp:");
  lcd.print(currentTemp, 1);
  lcd.print("C   ");

  lcd.setCursor(0, 1);
  lcd.print("Set:");
  lcd.print(targetTemp);

  if (fanStatus)
    lcd.print(" ON ");
  else
    lcd.print(" OFF");

  delay(300);
}

#include <DHT.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

// Sensors
int patientPin = 34;
int lightPin   = 35;
int buttonPin  = 5;

// Outputs
int acPin      = 18;
int roomLight  = 19;
int alertLED   = 23;
int buzzerPin  = 22;

// Thresholds
float tempThreshold = 30.0;
int patientThreshold = 2000;
int lightThreshold = 1500;

void setup() {
  Serial.begin(115200);
  dht.begin();
  lcd.init();
  lcd.backlight();

  pinMode(acPin, OUTPUT);
  pinMode(roomLight, OUTPUT);
  pinMode(alertLED, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {

  float temp = dht.readTemperature();
  int patient = analogRead(patientPin);
  int lightVal = analogRead(lightPin);
  int emergency = digitalRead(buttonPin);

  // AC control
  digitalWrite(acPin, temp > tempThreshold);

  // Light control
  digitalWrite(roomLight, lightVal < lightThreshold);

  // Patient abnormal condition
  if (patient > patientThreshold) {
    digitalWrite(alertLED, HIGH);
    digitalWrite(buzzerPin, HIGH);
  } else {
    digitalWrite(alertLED, LOW);
    digitalWrite(buzzerPin, LOW);
  }

  // Emergency button
  if (emergency == LOW) {
    digitalWrite(alertLED, HIGH);
    digitalWrite(buzzerPin, HIGH);
  }

  // Display
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("T:");
  lcd.print(temp);

  lcd.setCursor(0,1);
  lcd.print("P:");
  lcd.print(patient);

  delay(1000);
}
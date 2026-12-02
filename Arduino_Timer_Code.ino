#include <LiquidCrystal.h>

int buzzerPin = 6;
int ledPin = 8;

// LCD control pins
int rs = 11;
int en = 10;

// Data Pins
int d4 = 5;
int d5 = 4;
int d6 = 3;
int d7 = 2;

LiquidCrystal lcd(rs, en, d4, d5, d6, d7);

int timerSeconds = 0;

void setup() {
  lcd.begin(16, 2);

  pinMode(buzzerPin, OUTPUT);
  pinMode(ledPin, OUTPUT);

  Serial.begin(9600);

  lcd.print("Waiting for");
  lcd.setCursor(0, 1);
  lcd.print("timer input...");
}

void loop() {

  if (Serial.available() > 0) {

    timerSeconds = Serial.parseInt();

    if (timerSeconds <= 0) {
      return;
    }

    // Countdown
    for (int i = timerSeconds; i >= 0; i--) {

      lcd.clear();

      lcd.setCursor(0, 0);
      lcd.print("Time Remaining:");

      lcd.setCursor(0, 1);
      lcd.print(i);
      lcd.print(" seconds");

      delay(1000);
    }

    // Timer finished
    lcd.clear();
    lcd.print("Time's up!");

    // Buzzer and LED alert (3 times)
    for (int i = 0; i < 3; i++) {

      tone(buzzerPin, 1000);
      digitalWrite(ledPin, HIGH);

      delay(500);

      noTone(buzzerPin);
      digitalWrite(ledPin, LOW);

      delay(500);
    }

    lcd.clear();
    lcd.print("Waiting for");
    lcd.setCursor(0, 1);
    lcd.print("timer input...");
  }
}
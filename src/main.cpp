#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Keypad.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);

// ----- Keypad setup -----
const byte ROWS = 4;
const byte COLS = 4;
char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};
byte rowPins[ROWS] = {9, 8, 7, 6};
byte colPins[COLS] = {5, 4, 3, 2};
Keypad keypad = Keypad(makeKeymap(keys), rowPins, colPins, ROWS, COLS);

// ----- Lock settings -----
const String SECRET_PIN = "1234";
const int PIN_LENGTH = 4;
const int GREEN_LED = 10;
const int RED_LED = 11;

String entered = "";
int wrongAttempts = 0;
void lockOut();   // forward declaration

void showPrompt() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Enter PIN:");
  lcd.setCursor(0, 1);
  entered = "";
}

void grantAccess() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Access Granted!");
  lcd.setCursor(0, 1);
  lcd.print("Door Unlocked");
  digitalWrite(GREEN_LED, HIGH);
  delay(3000);
  digitalWrite(GREEN_LED, LOW);
  wrongAttempts = 0;
  showPrompt();
}

void denyAccess() {
  wrongAttempts++;
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Access Denied!");
  lcd.setCursor(0, 1);
  lcd.print("Attempt ");
  lcd.print(wrongAttempts);
  lcd.print(" of 3");
  digitalWrite(RED_LED, HIGH);
  delay(2000);
  digitalWrite(RED_LED, LOW);

  if (wrongAttempts >= 3) {
    lockOut();
  } else {
    showPrompt();
  }
}

void lockOut() {
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("SYSTEM LOCKED");
  for (int s = 5; s > 0; s--) {
    lcd.setCursor(0, 1);
    lcd.print("Wait ");
    lcd.print(s);
    lcd.print(" sec   ");
    digitalWrite(RED_LED, HIGH);
    delay(500);
    digitalWrite(RED_LED, LOW);
    delay(500);
  }
  wrongAttempts = 0;
  showPrompt();
}

void setup() {
  pinMode(GREEN_LED, OUTPUT);
  pinMode(RED_LED, OUTPUT);
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Smart Door Lock");
  delay(1500);
  showPrompt();
}

void loop() {
  char key = keypad.getKey();   // returns 0 if nothing is pressed
  if (!key) return;

  if (key >= '0' && key <= '9') {
    if (entered.length() < PIN_LENGTH) {
      entered += key;
      lcd.setCursor(entered.length() - 1, 1);
      lcd.print('*');          // hide the digit
    }
  }
  else if (key == '*') {        // clear
    showPrompt();
  }
  else if (key == '#') {        // submit
    if (entered == SECRET_PIN) grantAccess();
    else denyAccess();
  }
}
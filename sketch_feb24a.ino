#include <LiquidCrystal.h>

// اتصال LCD Keypad Shield
LiquidCrystal lcd(8, 9, 4, 5, 6, 7);

int readKey() {
  int x = analogRead(A0);

  if (x < 60)   return 1;   // RIGHT
  if (x < 200)  return 2;   // UP
  if (x < 400)  return 3;   // DOWN
  if (x < 600)  return 4;   // LEFT
  if (x < 800)  return 5;   // SELECT

  return 0; // NONE
}

void setup() {
  lcd.begin(16, 2);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Button Test");
}

void loop() {
  int key = readKey();

  lcd.setCursor(0, 1);
  lcd.print("Pressed:       "); // پاک کردن خط

  lcd.setCursor(9, 1);

  switch (key) {
    case 1:
      lcd.print("RIGHT");
      break;
    case 2:
      lcd.print("UP");
      break;
    case 3:
      lcd.print("DOWN");
      break;
    case 4:
      lcd.print("LEFT");
      break;
    case 5:
      lcd.print("SELECT");
      break;
    default:
      lcd.print("NONE");
      break;
  }

  delay(200); // جلوگیری از نویز
}
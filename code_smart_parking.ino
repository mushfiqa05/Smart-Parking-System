#include<Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>

LiquidCrystal_I2C lcd(32, 16, 2);
Servo S1;

#define IR_ENTRY 2
#define IR_EXIT 3
#define IR_SLOT1 4
#define IR_SLOT2 5


int pos= 0;


void setup() {
  S1.attach(9);
  
  S1.write(pos);
  
  lcd.init();
  lcd.backlight();

  pinMode(IR_ENTRY, INPUT);
  pinMode(IR_EXIT, INPUT);
  pinMode(IR_SLOT1, INPUT);
  pinMode(IR_SLOT2, INPUT);
 
  lcd.begin(16,2);
  

  lcd.setCursor(0, 0);
  lcd.print(" Smart Parking ");
  delay(2000);
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print(" S1 = Available ");
  lcd.setCursor(0, 1);
  lcd.print(" S2 = Available ");
  delay(2000);
}

void loop() {
  if( digitalRead(IR_SLOT1)==HIGH)
     {lcd.setCursor(0, 0);
  lcd.print(" S1 = Not Available ");
     }
     else{
       lcd.setCursor(0, 0);
  lcd.print(" S1 = Available ");
     }
   if( digitalRead(IR_SLOT2)==HIGH)
     {lcd.setCursor(0, 1);
  lcd.print(" S2 = not Available ");
     }
     else{
       lcd.setCursor(0, 1);
  lcd.print(" S2 = Available ");
     }
     
 
  if (digitalRead(IR_ENTRY) == HIGH) {
   S1.write(pos+90);
  }
  else if (digitalRead(IR_EXIT) == HIGH )
  {
    S1.write(pos+90);
  }
  else
  {
    S1.write(pos);
  }

  
}
// Reconstruction based on the mini-project presentation - not original code.
// Arduino Uno + LDR + DS3231 RTC + LCD + LED (PWM intensity)
#include <Wire.h>
#include <RTClib.h>
#include <LiquidCrystal.h>
RTC_DS3231 rtc; LiquidCrystal lcd(12,11,5,4,3,2);
const int ldr=A0, led=9;
void setup(){pinMode(led,OUTPUT);lcd.begin(16,2);rtc.begin();}
void loop(){int light=analogRead(ldr);DateTime now=rtc.now();int hour=now.hour();bool night=(hour>=18||hour<6);int intensity=0;if(night||light<300){intensity=map(light,0,1023,255,80);}analogWrite(led,constrain(intensity,0,255));lcd.setCursor(0,0);lcd.print("Light:");lcd.print(light);lcd.setCursor(0,1);lcd.print("Intensity:");lcd.print(intensity);delay(500);}

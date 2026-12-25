// Reconstruction based on the project presentation - not the original team code.
// Arduino Uno + MLX90614 contactless temperature sensor + LCD I2C + buzzer
#include <Wire.h>
#include <Adafruit_MLX90614.h>
#include <LiquidCrystal_I2C.h>
Adafruit_MLX90614 mlx;
LiquidCrystal_I2C lcd(0x27,16,2);
const int buzzer=8; const float thresholdC=37.5;
void setup(){pinMode(buzzer,OUTPUT);lcd.init();lcd.backlight();mlx.begin();}
void loop(){float t=mlx.readObjectTempC();lcd.setCursor(0,0);lcd.print("Temp: ");lcd.print(t);lcd.print(" C  ");lcd.setCursor(0,1);if(t>=thresholdC){lcd.print("High temp!     ");digitalWrite(buzzer,HIGH);}else{lcd.print("Normal         ");digitalWrite(buzzer,LOW);}delay(500);}

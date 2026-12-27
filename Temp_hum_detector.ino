#include <DHT.h>
#include <DHT_U.h>

#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>

#define Type DHT11

hd44780_I2Cexp lcd;

const int sensePin = 2;
DHT HT(sensePin,Type);
float temp;
float hum;

void setup() {
  HT.begin();
  lcd.begin(16, 2);

}

void loop() {

  temp = HT.readTemperature();
  hum = HT.readHumidity();
  lcd.setCursor(0, 0);
  lcd.print("Humidity : ");
  lcd.print(hum);
  lcd.setCursor(0, 1);
  lcd.print("Temperature : ");
  lcd.print(temp);

  delay(2000);
  
}
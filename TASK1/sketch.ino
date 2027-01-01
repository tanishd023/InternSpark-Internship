#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <OneWire.h>
#include <DallasTemperature.h>


#define ONE_WIRE_BUS 2


OneWire oneWire(ONE_WIRE_BUS);
DallasTemperature sensors(&oneWire);


LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  Serial.begin(9600);
  

  sensors.begin();

  
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);
  lcd.print("Temp Monitor");
  delay(1500);
  lcd.clear();
}

void loop() {
 
  sensors.requestTemperatures();
  float tempC = sensors.getTempCByIndex(0);
  float tempF = sensors.getTempFByIndex(0);

  
  if (tempC == DEVICE_DISCONNECTED_C) {
    lcd.setCursor(0, 0);
    lcd.print("Sensor Error!   ");
    Serial.println("Error: Could not read temperature data");
  } else {
   
    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(tempC, 1);
    lcd.print((char)223); 
    lcd.print("C   ");

    lcd.setCursor(0, 1);
    lcd.print("      ");
    lcd.print(tempF, 1);
    lcd.print((char)223);
    lcd.print("F   ");

   
    Serial.print("Temperature: ");
    Serial.print(tempC, 1);
    Serial.print(" °C | ");
    Serial.print(tempF, 1);
    Serial.println(" °F");
  }

  delay(1000);

}

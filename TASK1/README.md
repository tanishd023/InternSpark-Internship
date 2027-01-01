# Task 1: Temperature Monitoring & LCD Display

In this task, I built a temperature monitor using an Arduino UNO, a DS18B20 digital sensor, and a 16x2 I2C LCD. The code reads the temperature every second, shows the value in both Celsius and Fahrenheit on the screen, and prints the logs to the Serial Monitor.

## Links
- Wokwi Simulation: https://wokwi.com/projects/485024562612921345


## Hardware Used
- Arduino UNO
- DS18B20 Temperature Sensor
- 16x2 LCD with I2C Module
- 4.7kΩ Resistor

## Pin Connections

### 16x2 I2C LCD
- GND -> Arduino GND
- VCC -> Arduino 5V
- SDA -> Arduino A4
- SCL -> Arduino A5

### DS18B20 Sensor
- GND (Left pin) -> Arduino GND
- DQ (Middle pin) -> Arduino Pin 2
- VDD (Right pin) -> Arduino 5V
- 4.7kΩ Resistor -> Connected between DQ (Pin 2) and 5V

## How It Works
The DS18B20 communicates with the Arduino over a single data line on Digital Pin 2, using a 4.7kΩ pull-up resistor to keep the signal steady. Using the `OneWire` and `DallasTemperature` libraries, the Arduino fetches the temperature every 1000 ms. It then updates the 16x2 LCD via I2C (`0x27`) and sends the same readings to the Serial Monitor at 9600 baud.

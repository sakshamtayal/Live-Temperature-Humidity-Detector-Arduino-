# 🌡️💧 Live Temperature & Humidity Detector (Arduino)

Real-time ambient temperature and humidity monitor built on an **Arduino UNO R4 Minima**, reading from a **DHT-11** sensor on digital pin `D2` and displaying live values on a **16x2 I2C LCD** using `hd44780_I2Cexp` auto-detection.

## 🧰 Hardware Required

- 🎛️ Arduino UNO R4 Minima
- 🌡️ DHT-11 Temperature & Humidity Sensor
- 🖥️ 16x2 I2C LCD Display
- 🧱 Mini breadboard
- 🔌 Jumper wires
- 🔗 USB cable

## 📌 Pinout & Wiring

| 🧩 Component | 📍 Pin / Signal | 🔗 Connects To |
| --- | --- | --- |
| 🌡️ DHT-11 | Data (`OUT`) | Arduino `D2` (`sensePin`) |
| 🌡️ DHT-11 | `VCC` / `GND` | Power / Ground rails |
| 🖥️ 16x2 I2C LCD | `SDA` / `SCL` / `VCC` / `GND` | I2C bus (auto-detected via `Wire.h` + `hd44780_I2Cexp`) |

## 📚 Libraries Required

Install these via the Arduino IDE Library Manager:

- 📦 **DHT sensor library** (`DHT.h`) & **Adafruit Unified Sensor** (`DHT_U.h`)
- 📦 **hd44780** (`hd44780.h`, `hd44780ioClass/hd44780_I2Cexp.h`)
- ⚙️ **Wire** (built into the Arduino core)

## 💻 Sketch

```cpp
#include <DHT.h>
#include <DHT_U.h>

#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>

#define Type DHT11

hd44780_I2Cexp lcd;

const int sensePin = 2;
DHT HT(sensePin, Type);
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


```markdown
# 🌡️💧 Live Temperature & Humidity Detector (Arduino)

Real-time ambient temperature and humidity monitor built on an **Arduino UNO R4 Minima**, reading from a **DHT-11** sensor on digital pin `D2` and displaying live values on a **16x2 I2C LCD** using `hd44780_I2Cexp` auto-detection.

## 🧰 Hardware Required

- 🎛️ Arduino UNO R4 Minima
- 🌡️ DHT-11 Temperature & Humidity Sensor
- 🖥️ 16x2 I2C LCD Display
- 🧱 Mini breadboard
- 🔌 Jumper wires
- 🔗 USB cable

## 📌 Pinout & Wiring

| 🧩 Component | 📍 Pin / Signal | 🔗 Connects To |
| --- | --- | --- |
| 🌡️ DHT-11 | Data (`OUT`) | Arduino `D2` (`sensePin`) |
| 🌡️ DHT-11 | `VCC` / `GND` | Power / Ground rails |
| 🖥️ 16x2 I2C LCD | `SDA` / `SCL` / `VCC` / `GND` | I2C bus (auto-detected via `Wire.h` + `hd44780_I2Cexp`) |

## 📚 Libraries Required

Install these via the Arduino IDE Library Manager:

- 📦 **DHT sensor library** (`DHT.h`) & **Adafruit Unified Sensor** (`DHT_U.h`)
- 📦 **hd44780** (`hd44780.h`, `hd44780ioClass/hd44780_I2Cexp.h`)
- ⚙️ **Wire** (built into the Arduino core)

## 💻 Sketch

```cpp
#include <DHT.h>
#include <DHT_U.h>

#include <Wire.h>
#include <hd44780.h>
#include <hd44780ioClass/hd44780_I2Cexp.h>

#define Type DHT11

hd44780_I2Cexp lcd;

const int sensePin = 2;
DHT HT(sensePin, Type);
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

```

## 📝 Notes

* ⏱️ Polling interval is `2000 ms` (`delay(2000)`), which fits DHT-11's sampling cadence.
* 📏 Row 0 prints `Humidity : ` followed by `hum`, and row 1 prints `Temperature : ` followed by `temp`—keep an eye on character lengths if you append units (`%` or `C`) so values don't clip past column 16.

```

```

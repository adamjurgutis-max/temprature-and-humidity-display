


#include <Arduino.h>
#include <Wire.h>
#include <U8g2lib.h>
#include <DHT.h>

// 1.3 inch OLED - likely SH1106
U8G2_SH1106_128X64_NONAME_F_HW_I2C display(
  U8G2_R0,
  U8X8_PIN_NONE
);

// DHT11 sensor
#define DHT_PIN 4
#define DHT_TYPE DHT11

DHT dht(DHT_PIN, DHT_TYPE);

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);
  dht.begin();

  display.begin();
  display.clearBuffer();

  display.setFont(u8g2_font_ncenB14_tr);
  display.drawStr(5, 30, "OLED READY");
  display.sendBuffer();

  Serial.println("1.3 OLED started");
}

void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();


void loop() {
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity)) {
    Serial.println("DHT11 reading failed!");
  } else {
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.print(" C | Humidity: ");
    Serial.print(humidity);
    Serial.println(" %");

    display.clearBuffer();

    display.setFont(u8g2_font_6x12_tr);
    display.drawStr(0, 12, "TEMPERATURE");

    display.setFont(u8g2_font_ncenB18_tr);
    char tempText[20];
    snprintf(tempText, sizeof(tempText), "%.1f C", temperature);
    display.drawStr(0, 36, tempText);

    display.setFont(u8g2_font_6x12_tr);
    char humidityText[20];
    snprintf(humidityText, sizeof(humidityText),
             "HUMIDITY: %.0f%%", humidity);
    display.drawStr(0, 58, humidityText);

    display.sendBuffer();
  }

  delay(2000);
}

    display.clearBuffer();

    display.setFont(u8g2_font_6x12_tr);
    display.drawStr(0, 12, "TEMPERATURE");

    display.setFont(u8g2_font_ncenB18_tr);
    char tempText[20];
    snprintf(tempText, sizeof(tempText), "%.1f C", temperature);
    display.drawStr(0, 36, tempText);

    display.setFont(u8g2_font_6x12_tr);
    char humidityText[20];
    snprintf(humidityText, sizeof(humidityText),
             "HUMIDITY: %.0f%%", humidity);
    display.drawStr(0, 58, humidityText);

    display.sendBuffer();
  }

  delay(2000);
}


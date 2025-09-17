# include <Wire.h>
 #include <LiquidCrystal_I2C.h> 
#include <DHT.h>
 #define DHTPIN PB0
 #define DHTTYPE DHT11
 #define SOIL_PIN PA0
 #define LED_PIN PC13 
LiquidCrystal_I2C lcd(0x27, 16, 2); 
DHT dht(DHTPIN, DHTTYPE); 
String soilMsg = ""; 
int scrollIndex = 0;
 unsigned long lastScroll = 0; 
unsigned long lastRead = 0;
 float temp = 0;
 int soilPercent = 0; 
void setup() { lcd.init();
 lcd.backlight(); 
dht.begin(); 
pinMode(LED_PIN, OUTPUT); 
}
 void loop()
 { 
unsigned long currentMillis = millis();
 if (currentMillis - lastRead >= 1000)
 {
 temp = dht.readTemperature();
 int soilVal = analogRead(SOIL_PIN);
 soilPercent = map(soilVal, 0, 4095, 100, 0);
 soilMsg = "Soil: " + String(soilPercent) + "% ";
 lcd.setCursor(0, 0);
 lcd.print("Temp: "); lcd.print(temp);
 lcd.print(" C ");
 lastRead = currentMillis;  
}
 if (currentMillis - lastScroll >= 300) 
{
 lcd.setCursor(0, 1);
 for (int i = 0; i < 16; i++)
 {
 int charIndex = (scrollIndex + i) % soilMsg.length();
 lcd.print(soilMsg[charIndex]); 
} 
scrollIndex = (scrollIndex + 1) % soilMsg.length(); 
lastScroll = currentMillis; 
} 
if (soilPercent > 80) 
{
 digitalWrite(LED_PIN, LOW); delay(150);
 digitalWrite(LED_PIN, HIGH); delay(150);
 } 
else { digitalWrite(LED_PIN, HIGH); } 
}




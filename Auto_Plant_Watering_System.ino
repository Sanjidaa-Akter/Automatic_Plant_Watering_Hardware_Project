#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

int sensor_pin=A0;
int relay_pin=7;

void setup(){
Serial.begin(9600);
lcd.init();
lcd.backlight();
lcd.setBacklight(HIGH);
pinMode(sensor_pin, INPUT);
pinMode(relay_pin, OUTPUT);



}
void loop(){
int sensor_data=analogRead(sensor_pin);
Serial.println("Sensor Data:");
Serial.println(sensor_data);
Serial.println("\t । ");
if(sensor_data>=950)
{
Serial.println("No moisture, Soil is dry");
digitalWrite(relay_pin,HIGH);
lcd.setCursor(0,0);
lcd.print(" Soil Dry");
lcd.setCursor(0,1);
lcd.print("Motor ON");

}
else if(sensor_data>=400 && sensor_data<=700){
Serial.println("Some moisture, soil is medium");
digitalWrite(relay_pin, LOW);
lcd.setCursor(0,0);
lcd.print(" Soil wet");
lcd.setCursor(0,1);
lcd.print("Motor OFF");
}

else if(sensor_data<400){
Serial.println("Soil is wet");
digitalWrite(relay_pin, LOW);
lcd.setCursor(0,0);
lcd.print(" Soil Wet");
lcd.setCursor(0,1);
lcd.print("Motor OFF");

}
delay(1000);
}
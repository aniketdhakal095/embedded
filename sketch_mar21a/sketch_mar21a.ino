
#include <GP2Y1010AU0F.h>

int measurePin = A0;  
int ledPin     = 3;    

GP2Y1010AU0F dustSensor(ledPin, measurePin); 
float dustDensity = 0;

void setup() {
  Serial.begin(9600);
  Serial.println(F("GP2Y1010AU0F Dust Sensor Library Example"));

  dustSensor.begin();
}

void loop() {
  dustDensity = dustSensor.read();
  
  Serial.print("Dust Density = ");
  Serial.print(dustDensity);
  Serial.println(" ug/m3");

  delay(5000);
}


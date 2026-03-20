#include <ESP8266WiFi.h>
#include <ESP8266WebServer.h>
#include <ESP8266mDNS.h>

void setup(){
    Serial.begin(9600);
}
void loop(){
    Serial.println("Hello, World!");
    delay(1000);
}
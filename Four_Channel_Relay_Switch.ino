#define BLYNK_TEMPLATE_ID "TMPL3ZOE5EFlF"
#define BLYNK_TEMPLATE_NAME "4CSwitchControl"
#define BLYNK_FIRMWARE_VERSION        "0.1.0"
#define BLYNK_PRINT Serial
#define APP_DEBUG
#define USE_NODE_MCU_BOARD

#include "BlynkEdgent.h"

void setup()
{
  Serial.begin(115200);
  BlynkEdgent.begin();

  pinMode(5,OUTPUT);
  pinMode(4,OUTPUT);
  pinMode(0,OUTPUT);
  pinMode(14,OUTPUT);
  pinMode(12,OUTPUT);
}

WidgetLED v1(V1);
WidgetLED v2(V2);
WidgetLED v3(V3);
WidgetLED v4(V4);

BLYNK_CONNECTED() {
    Blynk.syncAll();
}

void loop() {
  BlynkEdgent.run();
}

BLYNK_WRITE(V1){
  if(param.asInt() == 1) {
    digitalWrite(5,HIGH);
  }
  else {
    digitalWrite(5,LOW);
  }
}

BLYNK_WRITE(V2){
  if(param.asInt() == 1) {
    digitalWrite(4,HIGH);
  }
  else {
    digitalWrite(4,LOW);
  }
}

BLYNK_WRITE(V3){
  if(param.asInt() == 1) {
    digitalWrite(14,HIGH);
  }
  else {
    digitalWrite(14,LOW);
  }
}

BLYNK_WRITE(V4){
  if(param.asInt() == 1) {
    digitalWrite(12,HIGH);
  }
  else {
    digitalWrite(12,LOW);
  }
}

BLYNK_WRITE(V0) 
{
  if(param.asInt() == 1)
  {
    
    digitalWrite(5,HIGH);  
    digitalWrite(4,HIGH);  
    digitalWrite(14,HIGH);  
    digitalWrite(12,HIGH);  

    Blynk.virtualWrite(V1,1);
    Blynk.virtualWrite(V2,1);
    Blynk.virtualWrite(V3,1);
    Blynk.virtualWrite(V4,1);
  }
  else
  {
    
    digitalWrite(14,LOW);  
    digitalWrite(4,LOW);  
    digitalWrite(5,LOW);  
    digitalWrite(12,LOW); 

    Blynk.virtualWrite(V1,0);  
    Blynk.virtualWrite(V2,0);  
    Blynk.virtualWrite(V3,0);  
    Blynk.virtualWrite(V4,0);  
  }
}

//This code resets the chip xD
BLYNK_WRITE(V5){
  if(param.asInt() == 7) {
    digitalWrite(0,HIGH);
  }
  else {
    digitalWrite(0,LOW);
  }
}
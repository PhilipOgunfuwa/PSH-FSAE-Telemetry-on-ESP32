#include <Arduino.h>
#include <LittleFS.h>
#include <WiFi.h>
#include <WebServer.h>
#include "WifiAndServer.h"

const int ledPin = 2;

IPAddress serverIP { 
  SERVER_FIRST_OCTET, 
  SERVER_SECOND_OCTET, 
  SERVER_THIRD_OCTET, 
  SERVER_FOURTH_OCTET 
};

IPAddress gatewayIP { 
  GATEWAY_FIRST_OCTET,
  GATEWAY_SECOND_OCTET,
  GATEWAY_THIRD_OCTET,
  GATEWAY_FOURTH_OCTET
};

IPAddress subnetMask { 
  SUBNET_FIRST_OCTET,
  SUBNET_SECOND_OCTET,
  SUBNET_THIRD_OCTET,
  SUBNET_FOURTH_OCTET
};

WebServer server { MAIN_PORT };

void showPage() {
  server.send(200, "text/html",
    "<h1>ESP32 LED</h1>"
    "<p><a href='/on'>Turn on</a></p>"
    "<p><a href='/off'>Turn off</a></p>");
}

void setup() {
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);

  WiFi.softAPConfig(serverIP, gatewayIP, subnetMask);
  WiFi.softAP(WIFI_NAME, WIFI_PASSWORD);

  server.on("/", showPage);
  server.on("/on", []() { digitalWrite(ledPin, HIGH); showPage(); });
  server.on("/off", []() { digitalWrite(ledPin, LOW); showPage(); });
  server.begin();
}

void loop() {
  server.handleClient();
}
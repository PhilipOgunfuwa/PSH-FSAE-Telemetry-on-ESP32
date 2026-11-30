#include <WiFi.h>
#include <WebServer.h>

const char* apName = "ESP32-LED";
const char* apPassword = "change-this";  // Use at least 8 characters
const int ledPin = 2;                    // Replace with your board's LED GPIO

WebServer server(80);

void showPage() {
  server.send(200, "text/html",
    "<h1>ESP32 LED</h1>"
    "<p><a href='/on'>Turn on</a></p>"
    "<p><a href='/off'>Turn off</a></p>");
}

void setup() {
  pinMode(ledPin, OUTPUT);
  digitalWrite(ledPin, LOW);

  WiFi.softAP(apName, apPassword);
  server.on("/", showPage);
  server.on("/on", []() { digitalWrite(ledPin, HIGH); showPage(); });
  server.on("/off", []() { digitalWrite(ledPin, LOW); showPage(); });
  server.begin();
}

void loop() {
  server.handleClient();
}
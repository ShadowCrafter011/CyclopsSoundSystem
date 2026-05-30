#include <Arduino.h>
#include "DYPlayerArduino.h"
#include <SoftwareSerial.h>

// Initialise on software serial port.
SoftwareSerial SoftSerial(10, 11);
DY::Player player(&SoftSerial);
bool playedIntro;

void setup() {
  player.begin();
  // Also initiate the hardware serial port so we can use it for debug printing
  // to the console..
  Serial.begin(9600);
  player.setVolume(30);

  playedIntro = false;
}

void loop() {
  if (!playedIntro) {
    player.playSpecified(1);
  }

  if (player.checkPlayState() == DY::PlayState::Playing) {
    playedIntro = true;
  }

  delay(100);
}
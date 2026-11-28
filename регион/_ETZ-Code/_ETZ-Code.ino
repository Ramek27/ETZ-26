#include "Values.h"
#include "Motors.h"

void setup() {
  Serial.begin(9600);

  pinMode(DIR_L, OUTPUT);
  pinMode(STEP_L, OUTPUT);
  pinMode(EN_L, OUTPUT);
  pinMode(MS1_L, OUTPUT);
  pinMode(MS2_L, OUTPUT);

  pinMode(DIR_R, OUTPUT);
  pinMode(STEP_R, OUTPUT);
  pinMode(EN_R, OUTPUT);
  pinMode(MS1_R, OUTPUT);
  pinMode(MS2_R, OUTPUT);

  pinMode(DIR_X, OUTPUT);
  pinMode(STEP_X, OUTPUT);
  pinMode(EN_X, OUTPUT);
  pinMode(MS1_X, OUTPUT);
  pinMode(MS2_X, OUTPUT);

  setStepMode(MS1_L, MS2_L, 8);
  setStepMode(MS1_R, MS2_R, 8);
  setStepMode(MS1_X, MS2_X, 8);

  pinMode(led_pin, OUTPUT);
  pinMode(button_pin, INPUT_PULLUP);
  pinMode(pot_pin, INPUT);
  pinMode(magnet_pin, OUTPUT);

  servo.attach(servo_pin);
  servo.write(0);

  oled.init();
  oled.setScale(1);
  oled.clear();
}


void loop() {
  for (int i = 0; i < 160; i++) {
    servo.write(i);
    delay(10);
  }
  delay(500);
  for (int i = 160; i > 0; i--) {
    servo.write(i);
    delay(10);
  }
  delay(500);
}
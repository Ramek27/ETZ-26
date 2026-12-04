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
  servoWrite(0);
 
  oled.init();
  oled.setScale(1);
  oled.clear();
}


void loop() {
  delay(500);
  servoWrite(180);
  magnetOn();
  servoWrite(0);
  moveY(-56);
  delay(100);
  moveX(-56);
  delay(100);

  servoWrite(180);
  delay(100);
  magnetOff();
  servoWrite(0);

  delay(100);
  exit(0);
}
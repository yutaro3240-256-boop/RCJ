#include "pca9958.h"

uint8_t pca9958_current[24] = {
  32, 32, 32, 32,
  32, 32, 32, 32,
  32, 32, 32, 32,
  32, 32, 32, 32,
  32, 32, 32, 32,
  32, 32, 32, 32
};

uint8_t pca9958_brightness[24] = {
  255, 128, 64, 32,
  200, 100,  0, 255,
  255, 128, 64, 32,
  200, 100,  0, 255,
  255, 128, 64, 32,
  200, 100,  0, 255
};

void pca9958::begin(){
    // Normal operation
  writeRegister(REG_MODE1, 0x00);

  // Set current for all 24 LEDs
  for (uint8_t i = 0; i < 24; i++){
    writeRegister(REG_IREF0 + i, pca9958_current[i]);
  }

  // Set individual PWM brightness
  for (uint8_t i = 0; i < 24; i++){
    writeRegister(REG_PWM0 + i, pca9958_brightness[i]);
  }

  // Set all LED outputs to individual PWM mode
  // Each channel uses 2 bits: 10
  for (uint8_t i = 0; i < 6; i++){
    writeRegister(REG_LEDOUT0 + i, 0xAA);
  }
}

void pca9958::writeRegister(uint8_t reg, uint8_t data){
  uint16_t frame = ((uint16_t)reg << 9) | data;

  digitalWrite(CS_PIN, LOW);

  bus->transfer(frame >> 8);
  bus->transfer(frame & 0xFF);

  digitalWrite(CS_PIN, HIGH);
}
#ifndef FORLIB_SRC_PCA9958  // 二重読み込み防止（インクルードガード）
#define FORLIB_SRC_PCA9958
#include <Arduino.h>
#include <SPI.h>

#define REG_MODE1    0x00
#define REG_LEDOUT0  0x08
#define REG_PWM0     0x10
#define REG_IREF0    0x28

extern uint8_t pca9958_current[24];
extern uint8_t pca9958_brightness[24];

class pca9958{
  public:
    pca9958(uint8_t csPin){this->CS_PIN = csPin;}
    void setbus(SPIClass * bus) { this->bus = bus; };
    void begin();
  private:
    SPIClass *bus;
    void writeRegister(uint8_t reg, uint8_t data);
    uint8_t CS_PIN=0;
};


#endif
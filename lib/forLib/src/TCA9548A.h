#ifndef FORLIB_SRC_TCA9548A_H  // 二重読み込み防止（インクルードガード）
#define FORLIB_SRC_TCA9548A_H

#include <Wire.h>

#define TCAADDR 0x70

class TCA9548A{
  public:
    void setbus(TwoWire * bus) { this->bus = bus; };
    void select(uint8_t channel);
  private:
    TwoWire *bus;
};

void TCA9548A::select(uint8_t channel){
  if (channel > 7) return;
  bus->beginTransmission(TCAADDR);
  bus->write(1 << channel);
  bus->endTransmission();  // Fixed typo
  return;
}

#endif
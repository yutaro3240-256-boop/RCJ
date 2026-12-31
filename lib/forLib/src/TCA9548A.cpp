#include "TCA9548A.h"

void TCA9548A::select(uint8_t channel){
  if (channel > 7){ return;}
  bus->beginTransmission(TCAADDR);
  bus->write(1 << channel);
  bus->endTransmission();  // Fixed typo
  return;
}
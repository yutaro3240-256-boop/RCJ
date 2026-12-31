#include "mcp4441.h"

mcp4441::mcp4441(uint8_t _reset){
    this->resetpin=_reset; 
    pinMode(resetpin, OUTPUT);
    digitalWrite(resetpin,HIGH);
}

void mcp4441::setWiper(uint8_t ch, uint8_t value){
  if (ch > 3 || value > 128)
  return;

  bus->beginTransmission(MCP4441_ADDR);

  // 書き込みコマンド + レジスタアドレス
  bus->write(WIPER_REG[ch] << 4);

  // ワイパ位置
  bus->write(value);

  bus->endTransmission();
}

void mcp4441::reset(){
    digitalWrite(this->resetpin,LOW);
    delay(1);
    digitalWrite(this->resetpin,HIGH);
    delay(1);
}
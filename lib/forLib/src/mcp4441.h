#ifndef FORLIB_SRC_MCP4441_H  // 二重読み込み防止（インクルードガード）
#define FORLIB_SRC_MCP4441_H
#include <Arduino.h>
#include <Wire.h>

#define MCP4441_ADDR 0x2C

const uint8_t WIPER_REG[4] = {
  0x00,  // CH0
  0x01,  // CH1
  0x06,  // CH2
  0x07   // CH3
};

class mcp4441{
    public:
        mcp4441(uint8_t _reset);
        void setbus(TwoWire * bus) { this->bus = bus; };
        void setWiper(uint8_t ch, uint8_t value);
        void reset();
    private:
        TwoWire *bus;
        uint8_t resetpin=0;
};

#endif
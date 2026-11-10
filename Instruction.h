
#ifndef UNTITLED_INSTRUCTION_H
#define UNTITLED_INSTRUCTION_H
#include <cstdint>


class Instruction {
    uint16_t rawValue;
    uint8_t opcode;
    uint8_t r;
    uint8_t s;
    uint8_t t;
    uint8_t xy;
    uint8_t x;
public:
    Instruction(uint16_t word);
    bool isValid();
    uint8_t getOpcode();
    uint8_t getR();
    uint8_t getS();
    uint8_t getT();
    uint8_t getXY();
    uint8_t getX();
    uint8_t getRawValue();
};


#endif //UNTITLED_INSTRUCTION_H

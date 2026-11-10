
#include "Instruction.h"

Instruction::Instruction(uint16_t word) {
    rawValue = word;
    opcode = (word >> 12) & 0x0f;
    r  =     (word >> 8)  & 0x0f;
    s  =     (word >> 4)  & 0x0f;
    t  =      word        & 0x0f;
    xy =      word        & 0xff;
    x  =      word        & 0x0f;
}

bool Instruction::isValid() {
    return opcode >= 0x01 && opcode <= 0x0c;
}

uint8_t Instruction::getOpcode() {
    return opcode;
}

uint8_t Instruction::getR() {
    return r;
}

uint8_t Instruction::getS() {
    return s;
}

uint8_t Instruction::getT() {
    return t;
}

uint8_t Instruction::getXY() {
    return xy;
}

uint8_t Instruction::getX() {
    return x;
}

uint8_t Instruction::getRawValue() {
    return rawValue;
}

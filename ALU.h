
#ifndef UNTITLED_ALU_H
#define UNTITLED_ALU_H
#include <cstdint>

class ALU {
public:
    uint8_t addTwosComp(uint8_t a, uint8_t b) const ;
    uint8_t addFloat(uint8_t a, uint8_t b) const;
    uint8_t bitwiseOr(uint8_t a, uint8_t b) const;
    uint8_t bitwiseAnd(uint8_t a, uint8_t b) const;
    uint8_t bitwiseXor(uint8_t a, uint8_t b) const;
    uint8_t rotateRight(uint8_t val, uint8_t shifts) const;
};


#endif //UNTITLED_ALU_H

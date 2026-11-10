
#include "ALU.h"

uint8_t ALU::addTwosComp(uint8_t a, uint8_t b) const {
    return a + b;
}

uint8_t ALU::addFloat(uint8_t a, uint8_t b) const {
    uint8_t signA = (a >> 7) & 1;
    uint8_t signB = (b >> 7) & 1;
    uint8_t expA = (a >> 4) & 0x07;
    uint8_t expB = (b >> 4) & 0x07;
    uint8_t mantA = a & 0x0f;
    uint8_t mantB = b & 0x0f;
    uint8_t expDiff = expA - expB;

    if (expDiff > 0) {
        mantB = mantB >> expDiff;
        expB = expA;
    }
    else if (expDiff < 0){
        mantA = mantA >> (-expDiff);
        expA = expB;
    }
    uint8_t newExp = expA;

    uint8_t newMant = 0;
    uint8_t sign = 0;
    if (signA == signB) {
        newMant = mantA + mantB;
        sign = signA;
    }
    else {
        if (mantA >= mantB) {
            newMant = mantA - mantB;
            sign = signA;
        }
        else {
            newMant = mantB - mantA;
            sign = signB;
        }
    }
    if (newMant > 15) {
        newMant = newMant >> 1;
        newExp++;
    }
    uint8_t result = (sign << 7) | ((newExp & 0x07) << 4) | (newMant & 0x0f);
    return result;
}

uint8_t ALU::bitwiseOr(uint8_t a, uint8_t b) const {
    return a | b;
}

uint8_t ALU::bitwiseAnd(uint8_t a, uint8_t b) const {
    return a & b;
}

uint8_t ALU::bitwiseXor(uint8_t a, uint8_t b) const{
    return a ^ b;
}

uint8_t ALU::rotateRight(uint8_t val, uint8_t shifts) const{
    shifts = shifts % 8;
    return val >> shifts | val << (8 - shifts);
}


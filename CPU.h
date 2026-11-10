
#ifndef UNTITLED_CPU_H
#define UNTITLED_CPU_H
#include <vector>
#include "Register.h"
#include "ALU.h"
#include "Instruction.h"
#include "Memory.h"

using namespace std;

class CPU {
    vector<Register> registers;
    uint8_t pc;
    uint16_t ir;
    ALU alu;
public:
    CPU();
    Instruction fetch(Memory& memory);
    bool decodeAndExcute(Instruction& instr, Memory& memory);
    void setPC(uint8_t address);
    uint8_t getPC();
    uint16_t getIR();
    void setRegister(int indx, uint8_t val);
    uint8_t getRegister(int indx);
    void getRegisters();
    void reset(uint8_t startAdress);
};


#endif //UNTITLED_CPU_H

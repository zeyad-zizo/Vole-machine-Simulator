
#include "CPU.h"

#include <iostream>

#include "Instruction.h"

CPU::CPU() {
    registers.assign(16, Register());
    pc = 0x00;
    ir = 0x00;
}

Instruction CPU::fetch(Memory &memory) {
    uint8_t firstPart = memory.read(pc);
    uint8_t secondPart = memory.read(pc+1);
    ir = (static_cast<uint16_t>(firstPart) << 8) | secondPart;
    pc += 2;
    return Instruction(ir);
}

bool CPU::decodeAndExcute(Instruction &instr, Memory &memory) {
    if (!instr.isValid()) {
        cout << "Error, please enter a valid instruction\n";
        return false;
    }
    uint8_t opcode = instr.getOpcode();
    uint8_t r = instr.getR();
    uint8_t s = instr.getS();
    uint8_t t = instr.getT();
    uint8_t xy = instr.getXY();
    uint8_t x = instr.getX();
    switch (opcode) {
        case 0x01:
            registers[r].setValue(memory.read(xy));
            break;

        case 0x02:
            registers[r].setValue(xy);
            break;

        case 0x03:
            memory.write(xy, registers[r].getValue());
            break;

        case 0x04:
            registers[t] = registers[s];
            break;

        case 0x05:
            registers[r].setValue(alu.addTwosComp(registers[s].getValue(), registers[t].getValue()));
            break;

        case 0x06:
            registers[r].setValue(alu.addFloat(registers[s].getValue(), registers[t].getValue()));
            break;

        case 0x07:
            registers[r].setValue(alu.bitwiseOr(registers[s].getValue(), registers[t].getValue()));
            break;

        case 0x08:
            registers[r].setValue(alu.bitwiseAnd(registers[s].getValue(), registers[t].getValue()));
            break;

        case 0x09:
            registers[r].setValue(alu.bitwiseXor(registers[s].getValue(), registers[t].getValue()));
            break;

        case 0x0A:
            registers[r].setValue(alu.rotateRight(registers[r].getValue(), registers[x].getValue()));
            break;

        case 0x0B:
            if (registers[r].getValue() == registers[0].getValue()) {
                pc = xy;
            }
            break;

        case 0x0C:
            return false;

        default:
            cout << "Please try again!\n";

    }
    return true;
}

void CPU::setPC(uint8_t address) {
    pc = address;
}

uint8_t CPU::getPC() {
    return pc;
}

void CPU::setRegister(int indx, uint8_t val) {
    if (indx >= 0 && indx < 16){
        registers[indx].setValue(val);
    }
}

uint8_t CPU::getRegister(int indx) {
    if (indx >= 0 && indx < 16){
        return registers[indx].getValue();
    }
    return 0;
}

void CPU::getRegisters() {
    for (int i = 0; i < registers.size(); i++) {
        getRegister(i);
    }
}

uint16_t CPU::getIR() {
    return ir;
}

void CPU::reset(uint8_t startAdress) {
    pc = startAdress;
    ir = 0x00;
    registers.resize(16);
}

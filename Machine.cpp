
#include "Machine.h"

#include <iostream>

Machine::Machine() : memory(screen) {
}

bool Machine::loadProgram(uint8_t startAddress, vector<uint8_t> bytes) {
    for (int i = 0; i < bytes.size(); ++i) {
        if (startAddress+i >= 256) {
            cout << "Error: too large program to memory\n";
            return false;
        }
        memory.write(startAddress+i, bytes[i]);
    }
    cpu.reset(startAddress);
    return true;
}

bool Machine::step() {
    Instruction instr = cpu.fetch(memory);
    return cpu.decodeAndExcute(instr, memory);
}

void Machine::run() {
    bool running = true;
    while (running) {
        running = step(); // step ترجع false لو وصلنا لأمر Halt (C000)
    }
}

void Machine::reset(uint8_t address) {
    cpu.reset(address);
    memory.clear();
    screen.clear();
}

Memory& Machine::getMemory() {
    return memory;
}

CPU& Machine::getCPU() {
    return cpu;
}

Screen& Machine::getScreen() {
    return screen;
}

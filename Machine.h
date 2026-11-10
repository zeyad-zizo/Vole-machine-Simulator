
#ifndef UNTITLED_MACHINE_H
#define UNTITLED_MACHINE_H
#include "CPU.h"
#include "Memory.h"
#include "Screen.h"



class Machine {
     Memory memory;
     CPU cpu;
     Screen screen;
public:
     Machine();
     bool loadProgram(uint8_t startAddress, vector<uint8_t> bytes);
     bool step();
     void run();
     void reset(uint8_t address);
     Memory& getMemory();
     CPU& getCPU();
     Screen& getScreen();
};


#endif //UNTITLED_MACHINE_H

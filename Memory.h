
#ifndef UNTITLED_MEMORY_H
#define UNTITLED_MEMORY_H
#include <cstdint>
#include <vector>
#include "Screen.h"

using namespace std;

class Memory {
private:
    vector<uint8_t> cells;
    Screen* scrnRef;
public:
    Memory(Screen& scrn);
    uint8_t read(uint8_t address) const;
    void write(uint8_t address, uint8_t val);
    void displayMatrix() const;
    void clear();
};


#endif //UNTITLED_MEMORY_H

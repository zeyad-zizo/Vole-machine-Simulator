
#include "Memory.h"

#include <iomanip>
#include <iostream>

Memory::Memory(Screen& scrn) {
    scrnRef = &scrn;
    cells.assign(256, 0x00);
}

uint8_t Memory::read(uint8_t address) const {
    return cells[address];
}

void Memory::write(uint8_t address, uint8_t val) {
    cells[address] = val;
    if (address == 0xff && scrnRef != nullptr) {
        scrnRef->write(val);
    }
}

void Memory::displayMatrix() const {
    for (int i = 0; i < 256; i++) {
        cout << hex << uppercase << setw(2) << setfill('0') << (int)cells[i] << " ";
        if ((i+1)%16 == 0) {
            cout << "\n";
        }
    }
}

void Memory::clear() {
    cells.assign(256, 0x00);
}

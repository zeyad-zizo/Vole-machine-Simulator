
#include <iostream>
#include "Screen.h"

void Screen::write(uint8_t val) {
    outputBuffer.push_back(val);
}

void Screen::display() const{
    for (uint8_t i : outputBuffer) {
        std::cout << i;
    }
    std::cout << "\n";
}

void Screen::clear() {
    outputBuffer.clear();
}


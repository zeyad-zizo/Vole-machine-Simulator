
#ifndef UNTITLED_SCREEN_H
#define UNTITLED_SCREEN_H
#include <cstdint>
#include <vector>

class Screen {
private:
    std::vector <uint8_t> outputBuffer;
public:
    //Screen();
    void write(uint8_t val);
    void display() const;
    void clear();
};


#endif //UNTITLED_SCREEN_H

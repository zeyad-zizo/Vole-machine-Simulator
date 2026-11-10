
#ifndef UNTITLED_REGISTER_H
#define UNTITLED_REGISTER_H
#include <cstdint>

class Register {
private:
    uint8_t value;
public:
    Register();
    void setValue(uint8_t v);
    uint8_t getValue() const;
};


#endif //UNTITLED_REGISTER_H

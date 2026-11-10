
#include "Register.h"

Register::Register() {
    value = 0;
}
void Register::setValue(uint8_t v) {
    value = v;
}
uint8_t Register::getValue() const {
    return value;
}

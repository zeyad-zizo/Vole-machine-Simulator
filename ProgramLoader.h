
#ifndef UNTITLED_PROGRAMLOADER_H
#define UNTITLED_PROGRAMLOADER_H
#include <string>

#include "Memory.h"

using namespace std;

class ProgramLoader {
private:
    vector<uint8_t> parseHexLine(const string& line);
public:
    bool loadFromFile(const string& filename, vector<uint8_t>& totalBytes);
};


#endif //UNTITLED_PROGRAMLOADER_H

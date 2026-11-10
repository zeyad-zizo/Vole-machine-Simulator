
#include "ProgramLoader.h"

#include <fstream>
#include <iostream>
#include <sstream>

vector<uint8_t> ProgramLoader::parseHexLine(const string &line) {
    vector<uint8_t> bytes;
    stringstream ss(line);
    string word;
    while (ss >> word) {
        for (int i = 0; i < word.length(); i+=2) {
            string sub = word.substr(i, 2);
            uint8_t val = static_cast<uint8_t>(stoul(sub, nullptr, 16));
            bytes.push_back(val);
        }
    }
    return bytes;
}

bool ProgramLoader::loadFromFile(const string& filename, vector<uint8_t>& totalBytes) {
    ifstream file(filename);
    if (!file.is_open()) {
        cout << "Error, please try entering a valid file!\n";
        return false;
    }
    totalBytes.clear();
    string line;
    while (getline(file, line)) {
        vector<uint8_t> lineBytes = parseHexLine(line);
        for (auto i: lineBytes) {
            totalBytes.push_back(i);
        }
    }
    file.close();
    return true;
}

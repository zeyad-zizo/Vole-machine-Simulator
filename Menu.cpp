

#include "Menu.h"

#include <iomanip>

#include "Screen.h"
#include <iostream>

Menu::Menu() = default;

void Menu::displayMenu() {
    cout << "\n==========================================\n";
    cout << "          VOLE MACHINE SIMULATOR           \n";
    cout << "==========================================\n";
    cout << "(1) Load Program from File\n";
    cout << "(2) Run / Step Execution\n";
    cout << "(3) Display current state\n";
    cout << "(4) Exit\n";
    cout << "==========================================\n";
    cout << "Enter your choice: ";
}

void Menu::handleLoadProgram() {
    uint8_t startaddress = 0x00;
    string filename;
    cout << "\nPlease enter file name.txt\n";
    cin >> filename;
    vector<uint8_t> bytes;
    if (loader.loadFromFile(filename, bytes)) {
        if (!bytes.empty() && machine.loadProgram(startaddress, bytes)){
            cout << "File loaded successfully!\n";
        }
    }
}

void Menu::handleDisplayState() {
    CPU& cpu = machine.getCPU();
    Memory& memory = machine.getMemory();
    Screen& screen = machine.getScreen();
    cout << "\n=============== CPU STATUS ===============\n\n";
    cout << "PC: " << hex << uppercase << (int)cpu.getPC() << "\nIR: " << setfill('0') << setw(4) << (int)cpu.getIR();
    cout << "\nREGISTERS:\n";
    for (int i = 0; i < 16; ++i) {
        cout << "R" << hex << uppercase << i << ": 0x"
             << setfill('0') << setw(2) << (int)cpu.getRegister(i) << "  ";
        if ((i + 1) % 4 == 0) cout << "\n";
    }
    cout << "\n================ MEMORY STATUS ================\n";
    memory.displayMatrix();
    cout << "\n===============================================\n";
}

void Menu::handleRunMode(){
    int choice;
    cout << "Choose Run Mode:\n(1) Execute single step\n(2) Run entire program\n";
    while (cin >> choice){
        if (choice == 1) {
            if (machine.step()) {
                run();
                cout << "program executed successfully!\n";
            }
        }
        else if (choice == 2) {
            if (machine.run()) {
                run();
                cout << "program executed successfully!\n";
            }
        }
        else {
            cout << "Error: please enter 1 OR 2\n";
            cin.clear();
            cin.ignore();
        }
    }
}

void Menu::run() {
    int choice = 0;
    while (choice != 4){
        displayMenu();
        if(!(cin >> choice)) {
            cin.clear();
            cin.ignore();
            cout << "Error: Invalid choice! Please enter a number.\n";
            continue;
        }
        switch (choice) {
            case 1:
                handleLoadProgram();
                break;
            case 2:
                handleRunMode();

                break;
            case 3:
                handleDisplayState();
                break;
            case 4:
                cout << "Vole Machine ended.\n";
                break;
            default:
                cout << "Error, Invalid choice please try again!\n";
        }
    }
}

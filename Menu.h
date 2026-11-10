

#ifndef UNTITLED_MENU_H
#define UNTITLED_MENU_H
#include "Machine.h"
#include "ProgramLoader.h"


class Menu {
    Machine machine;
    ProgramLoader loader;

public:
    Menu();
    void displayMenu();
    void handleLoadProgram();
    void handleDisplayState();
    void handleRunMode();
    void run();
};


#endif //UNTITLED_MENU_H

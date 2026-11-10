cmake_minimum_required(VERSION 4.2)
project(untitled)

set(CMAKE_CXX_STANDARD 23)

add_executable(untitled A2-S13,14-20250260.cpp
        CPU.cpp
        CPU.h
        Register.cpp
        Register.h
        Screen.cpp
        Screen.h
        ALU.cpp
        ALU.h
        Memory.cpp
        Memory.h
        ProgramLoader.cpp
        ProgramLoader.h
        Instruction.cpp
        Instruction.h
        Machine.cpp
        Machine.h
        Menu.cpp
        Menu.h
)

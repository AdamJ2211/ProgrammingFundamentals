cmake_minimum_required(VERSION 4.4)
project(ProgrammingFundamentals)

set(CMAKE_CXX_STANDARD 20)

add_executable(ProgrammingFundamentals main.cpp
        Game.cpp
        Game.h
        GameCollection.h
        GameCollection.cpp
        InputValidator.cpp
        InputValidator.h
        Menu.cpp
        Menu.h)

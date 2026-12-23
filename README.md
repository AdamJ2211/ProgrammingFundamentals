# ProgrammingFundamentals
# Game Collection Tracker

The program is a C++ command line game collection tracker that allows the user to add, view, search, remove, and update games.

## Requirements

- C++, 

- CMake,

- C++ compiler

## How to build and run
Open the project folder in CLion, wait for CMake to load and once loaded press the green Run button. Once this has been pressed, the menu will appear in the run window at the bottom.

## How to use
Type a number 1-6 and enter.
1. Add
2. View
3. Search
4. Remove (by ID)
5. Update (by ID)
6. Exit

## Project structure
- Game: stores one game's details (ID, title, platform, genre, year)

- GameCollection: stores all the games, and handles add, search, update and remove

- InputValidator: checks user input

- Menu: shows the options and runs the program loop

- main.cpp: starts the menu

## Input validation
- Year must be 1970–2030

- Text can't be left blank

- Letters are rejected where a number is expected

- Menu choices must be 1–6

## Known limitations
- search is case-sensitive

- games aren't saved when the program closes

## Author
- Adam Jennings

- 30267100 

- DN4MD0011 Programming Fundamentals

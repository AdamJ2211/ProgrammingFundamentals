//
// Created by Adam Jennings on 21/12/2026.
//

#include "InputValidator.h"
#include <iostream>
//This is used when a new game is entered. It also works for when the games are updated and searched for. When a user enters text into any text field, it will check to see if something has been inputted.
//will not accept a blank answer
std::string InputValidator::readText(const std::string &prompt) {
    std::string input;
    while (true) {
        //loops until a value returns
        std::cout << prompt;
        std::getline(std::cin, input); //it reads the whole line so any games with a space in their name still work
        if (!input.empty()) {
            return input;
        }
        std::cout << "This can't be left blank\n";
    }
}

//asks until a whole number in range is inputted
int InputValidator::readInt(const std::string &prompt, int min, int max) {
    int userNumber;
    while (true) {
        std::cout << prompt;
        std::cin >> userNumber; //reads a number from the user
        if (std::cin.fail()) {
            //true when they typed letters instead of an integer
            std::cin.clear(); //resets the error
            std::cin.ignore(1000, '\n'); //throws away the bad input left behind
            std::cout << "Please enter an integer: ";
        } else if (userNumber < min || userNumber > max) {
            //checking the range
            std::cin.ignore(1000, '\n');
            std::cout << "The number must be between " << min << " and " << max << "\n";
        } else {
            std::cin.ignore(1000, '\n'); //clears the leftover enter key so a blank line is not read
            return userNumber; //if the number is valid it is handed back
        }
    }
}

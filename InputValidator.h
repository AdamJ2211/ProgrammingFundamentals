//
// Created by Adam Jennings on 21/12/2026.
//

#ifndef PROGRAMMINGFUNDAMENTALS_INPUTVALIDATOR_H
#define PROGRAMMINGFUNDAMENTALS_INPUTVALIDATOR_H
#include <string>

class InputValidator {
public:
    std::string readText(const std::string& prompt); // returns a line that's not blank
    int readInt(const std::string& prompt, int min, int max); //returns a number inbetween a range of x -> y
};

#endif //PROGRAMMINGFUNDAMENTALS_INPUTVALIDATOR_H



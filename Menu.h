//
// Created by Adam Jennings on 21/12/2026.
//

#ifndef PROGRAMMINGFUNDAMENTALS_MENU_H
#define PROGRAMMINGFUNDAMENTALS_MENU_H
#include "GameCollection.h"
#include "InputValidator.h"


class Menu {
private:
    GameCollection collection;//game library is stored here
    InputValidator inputValidator;//checks whether the inputs are valid inputs
    void showMenu();//prints out numbered menu options.
    void addGame();
    void updateGame();
    void removeGame();
    void viewGames();
    void searchGames();
public:
    void run();//loops until the user exits
};
#endif //PROGRAMMINGFUNDAMENTALS_MENU_H

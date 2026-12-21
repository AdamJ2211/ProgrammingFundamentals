//
// Created by Adam Jennings on 16/12/2026.
//

#ifndef PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H
#define PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H


//provides access to vectors
#include <vector>

#include "Game.h"

#include <string>

class GameCollection {
//encapsulation of data demonstrated
    private:
    std::vector<Game> games; //Demonstrating Composition, GameCollection contains Game objects
    int nextID;

public:
    GameCollection();

    int add (const Game& game);
    std::vector<Game> getAll();
    std::vector<Game> search(const std::string& term);
    bool update(int id, const Game& details);
    bool remove(int id);


};

#endif //PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H
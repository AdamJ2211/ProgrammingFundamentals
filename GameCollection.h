//
// Created by Adam Jennings on 16/12/2026.
//
#ifndef PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H
#define PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H
//provides access to vectors
#include <vector>
#include "Game.h"
#include <string>

//GameCollection stores and manages all of the games in the collection
class GameCollection {
    //encapsulation of data demonstrated
private:
    std::vector<Game> games; //Demonstrating Composition, GameCollection contains Game objects
    int nextID; // this keeps track of the next ID to give out
public:
    GameCollection();

    int add(const Game &game); //add returns the new ID
    //get all fetches every game in the collection
    std::vector<Game> getAll();

    std::vector<Game> search(const std::string &term); //returns the games whose title contains the term
    bool update(int id, const Game &details); //returns true or false
    bool remove(int id); //returns true or false
};
#endif //PROGRAMMINGFUNDAMENTALS_GAMECOLLECTION_H

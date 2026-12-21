//
// Created by Adam Jennings on 21/12/2026.
//
#include "GameCollection.h"

GameCollection::GameCollection() : nextID (1) {}
//building a new game within the library
int GameCollection::add(const Game& game) {
    Game newGame (nextID, game.getTitle(),game.getPlatform(), game.getGenre(), game.getYear());
    games.push_back(newGame);

    int usedID = nextID;
    nextID++;
    return usedID;
}
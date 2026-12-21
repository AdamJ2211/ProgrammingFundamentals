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
std::vector<Game> GameCollection::getAll() {
    return games;
}
std::vector<Game>  GameCollection::search (const std::string& term) {
    std::vector<Game> results; //empty the list

    for (const Game& game : games) { //look at the games in turn
        if (game.getTitle().find(term) != std::string::npos){ //does the title contain the word
            results.push_back(game); //yes, keep it
        }
    }
    return results;
}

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
    nextID++;//increased to move onto the next game in the collection
    return usedID;
}
std::vector<Game> GameCollection::getAll() {//caller receives all of the games in the collection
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

//update the game details if the ID exists
bool GameCollection::update(int id, const Game& details) {
    for (Game& game : games) {//directly updates the game
        if (game.getId() == id) {
            game.setGenre(details.getGenre());
            game.setYear(details.getYear());
            game.setPlatform(details.getPlatform());
            game.setTitle(details.getTitle());
            return true;
        }
    }
    return false;
}
//removes game with that ID
bool GameCollection::remove(int id) {
    for (size_t i = 0; i < games.size(); i++) {//go through position by position
        if (games[i].getId() == id) {//is it this one?
            games.erase(games.begin() + i);//remove it from the vector
            return true;//deleted
        }
    }
    return false;
}
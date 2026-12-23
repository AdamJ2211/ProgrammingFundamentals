//
// Created by Adam Jennings on 21/12/2026.
//
#include "GameCollection.h"

//setting up ID, this starts at 1 and increments up by 1 for each ID added
GameCollection::GameCollection() : nextID(1) {
}

//building a new game within the collection, the collection controls the IDs (encapsulation)
int GameCollection::add(const Game &game) {
    Game newGame(nextID, game.getTitle(), game.getPlatform(), game.getGenre(), game.getYear());
    games.push_back(newGame);
    //saving the ID so it is stored before moving onto the next ID to store in the collection
    int usedID = nextID;
    nextID++; //increased to move onto the next game in the collection
    return usedID;
}

std::vector<Game> GameCollection::getAll() {
    //caller receives all of the games in the collection
    return games;
}

//searches title only and it is case-sensitive
std::vector<Game> GameCollection::search(const std::string &term) {
    std::vector<Game> results; //empty list is created for the matches

    for (const Game &game: games) {
        //look at the games in turn
        if (game.getTitle().find(term) != std::string::npos) {
            //does the title contain the word
            results.push_back(game); //yes, keep it
        }
    }
    return results;
}

//update the game details if the ID exists
bool GameCollection::update(int id, const Game &details) {
    for (Game &game: games) {
        //directly updates the game as there is no const
        if (game.getId() == id) {
            //new value comes from details
            game.setGenre(details.getGenre());
            game.setYear(details.getYear());
            game.setPlatform(details.getPlatform());
            game.setTitle(details.getTitle());
            return true; //true if the game is found and ID updated, false if it was not found
        }
    }
    return false;
}

//removes game with that ID
bool GameCollection::remove(int id) {
    for (size_t i = 0; i < games.size(); i++) {
        //go through position by position
        if (games[i].getId() == id) {
            //is it this one?
            games.erase(games.begin() + i); //erase needs the position, not the game itself
            return true; //deleted
        }
    }
    return false;
}

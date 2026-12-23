//
// Created by Adam Jennings on 03/12/2026.
//

#include "Game.h"
#include <iostream>
//a game is created, and the initialiser sets the private variables based off the user input.
Game::Game(int id, std::string title, std::string platform, std::string genre, int year)
    : id(id), title(title), platform(platform), genre(genre), year(year) {
}

//the getters let other classes read private data without changing what it is
int Game::getId() const {
    return id;
}

std::string Game::getTitle() const {
    return title;
}

std::string Game::getPlatform() const {
    return platform;
}

std::string Game::getGenre() const {
    return genre;
}

int Game::getYear() const {
    return year;
}

//no setId as it is given by the program, the rest of the setters are assigned by the user
void Game::setTitle(std::string newTitle) { title = newTitle; }
void Game::setPlatform(std::string newPlatform) { platform = newPlatform; }
void Game::setGenre(std::string newGenre) { genre = newGenre; }
void Game::setYear(int newYear) { year = newYear; }
//displays the game in this format - ID | Title | Platform | Genre| Year
void Game::display() const {
    std::cout << id << "|" << title << "|" << platform << "|" << genre << "|" << year << std::endl;
}

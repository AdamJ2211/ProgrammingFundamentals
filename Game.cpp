
//
// Created by Adam Jennings on 03/12/2026.
//

#include "Game.h"
#include <iostream>

Game::Game(int id, std::string title, std::string platform, std::string genre, int year)
    :id(id), title(title), platform(platform), genre(genre), year(year){}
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
void Game::setTitle(std::string newTitle) {title = newTitle; }
void Game::setPlatform(std::string newPlatform) {platform = newPlatform; }
void Game::setGenre(std::string newGenre) {genre = newGenre; }
void Game::setYear(int newYear) {year = newYear; }

void Game::display() const {std::cout << id << "|" << title << "|" << platform << "|" << genre << "|" << year << std::endl;}
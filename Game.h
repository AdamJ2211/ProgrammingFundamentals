//
// Created by Adam Jennings on 03/12/2026.
//
//prevents multiple inclusions of the Game header file
#ifndef PROGRAMMINGFUNDAMENTALS_GAME_H
#define PROGRAMMINGFUNDAMENTALS_GAME_H
//provides access to standard string library
#include <string>
//represents an individual record for Game
class Game {
private:
    int id;
    std::string title;
    std::string platform;
    std::string genre;
    int year;
public:
    //constructing the "Game"
    Game(int id, std::string title, std::string platform, std::string genre, int year);
    //getter methods
    int getId() const;
    std::string getTitle() const;
    std::string getPlatform() const;
    std::string getGenre() const;
    int getYear() const;

    //setter methods - changing the  values
    void setTitle(std::string title);
    void setPlatform(std::string platform);
    void setGenre(std::string genre);
    void setYear(int year);

    //setting up the display method

    void display() const;

};


#endif //PROGRAMMINGFUNDAMENTALS_GAME_H

//
// Created by Adam Jennings on 21/12/2026.
#include <iostream>
#include "Menu.h"
//User menu with options they can pick from 1-6
void Menu::showMenu() {
    std::cout << "\n--- Game Library ---\n";
    std::cout << "1. Add a new Game\n";
    std::cout << "2. View Games\n";
    std::cout << "3. Search a Game\n";
    std::cout << "4. Remove a Game\n";
    std::cout << "5. Update a Game\n";
    std::cout << "6. Exit\n";
}
//Keeping the menu open until they Exit
void Menu::run() {
    bool running = true;
    while (running) {
        showMenu();
        int selection = inputValidator.readInt("Choose an option ", 1,6); //only select between 1 and 5
        switch (selection) {
            case 1: addGame(); break;
                case 2: viewGames(); break;
                case 3: searchGames(); break;
                case 4: removeGame(); break;
                case 5: updateGame(); break;
            case 6:
                std::cout << "Exiting\n";
                running = false;
                break;

        }
    }
}
void Menu::addGame() {//asking for each detail and storing the order, also keeping parameters sensible with the range 1970 and 2030
    std::string title = inputValidator.readText("Title: ");
    std::string platform = inputValidator.readText("Platform: ");
    std::string genre = inputValidator.readText("Genre: ");
    int year = inputValidator.readInt("Release year (1970-2030): ", 1970, 2030);

    Game game(0, title, platform, genre, year);//0 is a placeholder for the ID, the collection replaces this
    int gameId = collection.add(game);
    std::cout << "Game added with ID " << gameId << '\n';

}
void Menu::viewGames() {//for the user to see what games are in the collection
    std::vector<Game> allGames = collection.getAll();

    if (allGames.empty()) {
        std::cout << "No games in the collection yet.\n";
        return; //if there is nothing present then you exit early

    }

    for (const Game& game : allGames) {
        game.display();
    }
}
void Menu::searchGames() {//searching by title
    std::string name = inputValidator.readText("Enter name of game to search: ");
    std::vector<Game> results = collection.search(name);

    if (results.empty()) {
        std::cout << "No games found\n";
        return;//nothing to show
    }

    for (const Game& game : results) {
        game.display();
    }
}
void Menu::removeGame() {//removes a game based off the ID the user enters. If an ID that does not exist is entered, the error message shows
    int id = inputValidator.readInt("Enter an ID to remove: ", 1, 9999);
    if (collection.remove(id)){
        std::cout << "ID " << id << " removed" << '\n';
    }else {
        std::cout << "No game found with that ID\n";
    }
}
void Menu::updateGame() {
    int number = inputValidator.readInt("Enter the ID of the game to update: ", 1, 9999);
    bool found = false;
    for (const Game& game : collection.getAll()) {
        if (game.getId() == number) {
            found = true;
            break;
        }
    }
    if (!found) {
        std::cout << "No game found\n";
        return;
    }
    std::string title = inputValidator.readText("New title: ");
    std::string genre = inputValidator.readText("New genre: ");
    std::string platform = inputValidator.readText("New platform: ");
    int year = inputValidator.readInt("New release year (1970-2030): ", 1970, 2030);

    Game game(0, title, platform, genre, year);//0 is a placeholder for the ID, the collection replaces this
    if (collection.update(number, game)) {
        std::cout << "Game " << number << " updated\n";
    } else {
        std::cout << "No game found with that ID\n";
    }
}

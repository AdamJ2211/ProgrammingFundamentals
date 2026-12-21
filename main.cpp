#include <iostream>
#include "GameCollection.h"
#include "InputValidator.h"
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.

int main() {
    GameCollection AdamGameCollection; //creating the collection

    Game first (0, "COUNTER STRIKE 2", "PC", "FPS", 2023);
    Game second (0, "GTA VI", "Playstation4", "Action Adventure", 2026);

    AdamGameCollection.add(first);
    AdamGameCollection.add(second);

    for (const Game& game : AdamGameCollection.getAll()) {
        game.display();
    }
    InputValidator validator; // creating the validator
    int releaseYear = validator.readInt("What year was the game released? ",1970, 2030);
    std::cout << "The game was released in " << releaseYear << std::endl;

    return 0;
}
#include "board.h"
#include <iostream>

int main() {
    Game myGame;
    initializeBoard(myGame, 4);

    cout << "Welcome to MyBlockBlast!" << endl;

    displayBoard(myGame);

    placeBlock(myGame, 1, 2, 'X');

    displayBoard(myGame);

    return 0;
}
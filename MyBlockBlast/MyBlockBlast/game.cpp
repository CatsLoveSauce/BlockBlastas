#include "board.h"
#include <iostream>

void initializeBoard(Game& game, int size) {
    game.boardSize = size;
    game.score = 0;

    game.board.clear();
    for (int i = 0; i < size; i++) {
        vector<char> row(size, '.');
        game.board.push_back(row);
    }
}

void displayBoard(Game& game) {
    cout << "\nBoard size is "<< game.boardSize << "x" << game.boardSize << endl;
    cout << "Score: " << game.score << endl;

    cout << "  ";
    for (int i = 0; i < game.boardSize; i++) {
        cout << i << " ";
    }
    cout << endl;

    for (int i = 0; i < game.boardSize; i++) {
        cout << i << " ";
        for (int j = 0; j < game.boardSize; j++) {
            cout << game.board[i][j] << " ";
        }
        cout << endl;
    }
}

void clearBoard(Game& game) {
    for (int i = 0; i < game.boardSize; i++) {
        for (int j = 0; j < game.boardSize; j++) {
            game.board[i][j] = '.';
        }
    }
    game.score = 0;
}


bool placeBlock(Game& game, int row, int col, char blockType) {
    if (row >= 0 && row < game.boardSize && col >= 0 && col < game.boardSize) {

        game.board[row][col] = blockType;
        return true;
    }
    return false;
}
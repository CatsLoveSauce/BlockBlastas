#pragma once

#include <vector>
#include <string>

using namespace std;

struct Game {
    vector<vector<char>> board;
    int boardSize;
    int score;
};

void initializeBoard(Game& game, int size);
void displayBoard(Game& game);
void clearBoard(Game& game);

bool placeBlock(Game& game, int row, int col, char blockType);

#pragma once
#include "Board.h"
#include "Player.h"

class Game
{
private:
    Board board;
    Player* player1;
    Player* player2;
    Player* currentPlayer;
    bool gameOver;

public:
    Game();
    ~Game();
    void startNewGame();
    bool makeMove(int position);
    bool isGameOver();
    char getCell(int row, int col);
    string getWinner();
    string getCurrentPlayerName();
    string getCurrentPlayerType();
};
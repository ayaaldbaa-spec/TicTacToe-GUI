#include "Game.h"
#include "HumanPlayer.h"
Game::Game()
{
    player1 = new HumanPlayer("Player 1", 'X');
    player2 = new HumanPlayer("Player 2", 'O');

    currentPlayer = player1;
    gameOver = false;
}
Game::~Game()
{
    delete player1;
    delete player2;
}

void Game::startNewGame()
{
    board.reset();
    currentPlayer = player1;
    gameOver = false;
}

bool Game::makeMove(int position)
{
    if (gameOver)
        return false;

    if (!board.placeMark(position, currentPlayer->getSymbol()))
        return false;

    if (board.checkWinner(currentPlayer->getSymbol()))
    {
        gameOver = true;
    }
    else if (board.isFull())
    {
        gameOver = true;
    }
    else
    {
        if (currentPlayer == player1)
            currentPlayer = player2;
        else
            currentPlayer = player1;
    }

    return true;
}

bool Game::isGameOver()
{
    return gameOver;
}

char Game::getCell(int row, int col)
{
    return board.getCell(row, col);
}

string Game::getWinner()
{
    if (!gameOver)
        return "Game is still running";

    if (board.checkWinner('X'))
        return player1->getName() + " wins!";

    if (board.checkWinner('O'))
        return player2->getName() + " wins!";

    return "Draw!";
}

string Game::getCurrentPlayerName()
{
    return currentPlayer->getName();
}
string Game::getCurrentPlayerType()
{
    return currentPlayer->getType();
}
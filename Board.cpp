#include "Board.h"

Board::Board()
{
    reset();
}

void Board::reset()
{
    char number = '1';

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cells[i][j] = number++;
        }
    }
}

bool Board::placeMark(int position, char symbol)
{
    if (position < 1 || position > 9)
        return false;

    int row = (position - 1) / 3;
    int col = (position - 1) % 3;

    if (cells[row][col] == 'X' || cells[row][col] == 'O')
        return false;

    cells[row][col] = symbol;
    return true;
}

bool Board::checkWinner(char symbol)
{
    for (int i = 0; i < 3; i++)
    {
        if (cells[i][0] == symbol && cells[i][1] == symbol && cells[i][2] == symbol)
            return true;

        if (cells[0][i] == symbol && cells[1][i] == symbol && cells[2][i] == symbol)
            return true;
    }

    if (cells[0][0] == symbol && cells[1][1] == symbol && cells[2][2] == symbol)
        return true;

    if (cells[0][2] == symbol && cells[1][1] == symbol && cells[2][0] == symbol)
        return true;

    return false;
}

bool Board::isFull()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (cells[i][j] != 'X' && cells[i][j] != 'O')
                return false;
        }
    }

    return true;
}

char Board::getCell(int row, int col)
{
    return cells[row][col];
}

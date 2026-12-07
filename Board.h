#pragma once

class Board
{
private:
    char cells[3][3];

public:
    Board();

    void reset();
    bool placeMark(int position, char symbol);
    bool checkWinner(char symbol);
    bool isFull();
    char getCell(int row, int col);
};


#include "Player.h"

Player::Player(string n, char s)
{
    name = n;
    symbol = s;
}

char Player::getSymbol()
{
    return symbol;
}

string Player::getName()
{
    return name;
}

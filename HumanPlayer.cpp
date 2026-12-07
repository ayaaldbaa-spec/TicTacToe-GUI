#include "HumanPlayer.h"

HumanPlayer::HumanPlayer(string n, char s)
    : Player(n, s)
{
}

string HumanPlayer::getType() const
{
    return "Human";
}
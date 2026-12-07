#pragma once
#include "Player.h"

class HumanPlayer : public Player
{
public:
    HumanPlayer(string n, char s);

    string getType() const override;
};
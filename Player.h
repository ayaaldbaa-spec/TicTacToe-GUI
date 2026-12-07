#pragma once
#include <string>
using namespace std;

class Player
{
protected:
    string name;
    char symbol;

public:
    Player(string n, char s);

    virtual ~Player() = default;

    char getSymbol();
    string getName();

    virtual string getType() const = 0;
};
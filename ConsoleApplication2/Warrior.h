#ifndef WARRIOR_H
#define WARRIOR_H

#include "Character.h"
using namespace std;

class Warrior : public Character
{
public:
    Warrior(string n);
    void specialAttack(Character* enemy) override;
};

#endif

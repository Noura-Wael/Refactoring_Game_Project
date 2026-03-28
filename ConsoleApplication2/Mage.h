#ifndef MAGE_H
#define MAGE_H

#include "Character.h"
using namespace std;

class Mage : public Character
{
public:
    Mage(string n);
    void specialAttack(Character* enemy) override;
};

#endif

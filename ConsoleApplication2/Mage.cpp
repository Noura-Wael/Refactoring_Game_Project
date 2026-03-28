#include "Mage.h"
#include <iostream>
using namespace std;

Mage::Mage(string n) : Character(n, 80, 35, 2) {}
void Mage::specialAttack(Character* enemy)
{
    cout << getname() << " casts FIREBALL!" << endl;
    enemy->takeDamage(50);
}
#include "Archer.h"
#include <iostream>
using namespace std;

Archer::Archer(string n) : Character(n, 100, 15, 5) {}
void Archer::specialAttack(Character* enemy)
{
    cout << getname() << " uses ARROW RAIN!" << endl;
    enemy->takeDamage(30);
}
#include "Weapon.h"
#include "Character.h"
#include <iostream>
using namespace std;
Weapon::Weapon(string name, int p) : Item(name, p) {}
void Weapon::use(Character* owner)
{
    owner->addPower(this->power);
    cout << itemname << " equipped! Power increased." << endl;
}
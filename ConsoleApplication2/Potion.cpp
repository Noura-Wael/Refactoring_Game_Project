#include "Potion.h"
#include "Character.h"
#include <iostream>
using namespace std;
Potion::Potion() : Item("Health Potion", 30) {}
void Potion::use(Character* owner)
{
    owner->setHealth(owner->gethealth() + 30);
    cout << "Used Health Potion! +30 HP." << endl;
}
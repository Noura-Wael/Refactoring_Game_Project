#ifndef WEAPON_H
#define WEAPON_H
#include "Item.h"
#include <iostream>
using namespace std;

class Character;
class Weapon : public Item
{
public:
    Weapon(string name, int p);
	void use(Character* owner) override;
    
};

#endif

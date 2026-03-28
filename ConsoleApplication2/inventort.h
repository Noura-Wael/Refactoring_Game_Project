#ifndef INVENTORY_H
#define INVENTORY_H
#include <iostream>
#include <string>
#include "Item.h"
#include "Weapon.h"
#include "Potion.h"

using namespace std;

class Character;

class inventory
{
public:
    Item* items[5];
    int itemCount;
    inventory();
    void addItem(Item* newItem);
   
    
};
#endif

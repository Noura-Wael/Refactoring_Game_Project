#ifndef POTION_H
#define POTION_H
#include "Item.h"
#include <iostream>
class Character;
class Potion : public Item
{
public:
    Potion();
    void use(Character* owner) override;
};

#endif

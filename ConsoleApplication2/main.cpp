#include <iostream>
#include "Character.h"
#include "inventort.h"
#include "Weapon.h"
#include "Potion.h"
#include "Item.h"
#include "Mage.h"
#include "Warrior.h"
#include "Archer.h"


using namespace std;

int main()
{
    char playAgain;
    do
    {
        int startChoice;
        cout << "1. Start Game\n2. Exit\nChoice: ";
        cin >> startChoice;
        if (startChoice != 1)
            break;

        int charChoice;
        cout << "Choose Hero Class (1.Warrior 2.Archer 3.Mage): ";
        cin >> charChoice;

        Character* player = nullptr;
        Character* enemy = nullptr;

        // اختيار البطل والخصم تلقائياً بأسماء افتراضية
        if (charChoice == 1)
        {
            player = new Warrior("The Warrior"); // اسم افتراضي
            enemy = new Mage("Dark Mage Boss");
        }
        else if (charChoice == 2)
        {
            player = new Archer("The Archer"); // اسم افتراضي
            enemy = new Warrior("Evil Knight Boss");
        }
        else if (charChoice == 3)
        {
            player = new Mage("The Mage"); // اسم افتراضي
            enemy = new Archer("Shadow Archer Boss");
        }
        else
        {
            player = new Warrior("Hero");
            enemy = new Mage("Boss");
        }

        int weapChoice;
        cout << "Choose Weapon (1.Sword 2.Staff): ";
        cin >> weapChoice;
        if (weapChoice == 2)
            player->getInventory()->addItem(new Weapon("Magic Staff", 15));
        else
            player->getInventory()->addItem(new Weapon("Iron Sword", 10));

        player->getInventory()->addItem(new Potion());

        cout << "\n!!! Battle: " << player->getname() << " vs " << enemy->getname() << " !!!" << endl;

        while (player->gethealth() > 0 && enemy->gethealth() > 0)
        {
            int move;
            cout << "\n--- Your Turn ---\n1.Attack 2.Special 3.Open Inventory: ";
            cin >> move;

            if (move == 1)
                player->basicAttack(enemy);
            else if (move == 2)
                player->specialAttack(enemy);
            else if (move == 3)
            {
                if (player->getInventory()->itemCount > 0)
                {
                    cout << "\n--- Your Inventory Items ---" << endl;
                    for (int i = 0; i < player->getInventory()->itemCount; i++)
                    {
                        cout << i + 1 << ". " << player->getInventory()->items[i]->itemname << endl;
                    }

                    int itemIdx;
                    cout << "Choose item number to use: ";
                    cin >> itemIdx;

                    if (itemIdx > 0 && itemIdx <= player->getInventory()->itemCount)
                    {
                        player->getInventory()->items[itemIdx - 1]->use(player);
                    }
                    else
                    {
                        cout << "Invalid choice!" << endl;
                    }
                }
                else
                    cout << "Inventory is empty!" << endl;
            }

            if (enemy->gethealth() > 0)
            {
                cout << "\n--- Enemy Turn (" << enemy->getname() << ") ---" << endl;
                if (enemy->gethealth() < 40)
                    enemy->specialAttack(player);
                else
                    enemy->basicAttack(player);
            }
        }

        if (player->gethealth() > 0)
            cout << "\nVICTORY! You defeated " << enemy->getname() << endl;
        else
            cout << "\nDEFEAT! " << enemy->getname() << " won." << endl;

        delete player;
        delete enemy;

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;
    } while (playAgain == 'y' || playAgain == 'Y');

    return 0;
}
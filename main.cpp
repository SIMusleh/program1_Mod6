#include <iostream>
#include "burger.h"

/*
* Program name: main.cpp
* Author: Sahar Musleh
* Date last updated: 4/28/2026
* Purpose: Allow user to select burger toppings
*/

int main()
{
    Burger burger;
    int choice;

    std::cout << "Choose toppings (enter -1 to finish):\n";
    std::cout << "0: Lettuce\n1: Tomato\n2: Onion\n3: Cheese\n4: Pickles\n5: Bacon\n";

    while (true)
    {
        std::cin >> choice;

        if (choice == -1)
            break;

        if (choice >= 0 && choice <= 5)
        {
            burger.addTopping(static_cast<Burger::Topping>(choice));
        }
    }

    std::cout << "Your burger has: " << burger.getToppings() << std::endl;

    return 0;
}

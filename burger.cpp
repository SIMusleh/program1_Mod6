#include "burger.h"

/*
* Program name: burger.cpp
* Author: Sahar Musleh
* Date last updated: 4/28/2026
* Purpose: Implement Burger class functions
*/

void Burger::addTopping(Topping topping)
{
    toppings.insert(topping);
}

std::string Burger::getToppings() const
{
    std::string result;

    for (auto it = toppings.begin(); it != toppings.end(); ++it)
    {
        switch (*it)
        {
        case LETTUCE:
            result += "Lettuce ";
            break;
        case TOMATO:
            result += "Tomato ";
            break;
        case ONION:
            result += "Onion ";
            break;
        case CHEESE:
            result += "Cheese ";
            break;
        case PICKLES:
            result += "Pickles ";
            break;
        case BACON:
            result += "Bacon ";
            break;
        }
    }

    return result;
}

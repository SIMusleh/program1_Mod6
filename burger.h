#ifndef BURGER_H
#define BURGER_H

#include <string>
#include "set.h"

/*
* Program name: burger.h
* Author: Sahar Musleh
* Date last updated: 4/28/2026
* Purpose: Define the Burger class and its toppings
*/

class Burger
{
public:
    enum Topping
    {
        LETTUCE,
        TOMATO,
        ONION,
        CHEESE,
        PICKLES,
        BACON
    };

    void addTopping(Topping topping);
    std::string getToppings() const;

private:
    Set<Topping> toppings;
};

#endif

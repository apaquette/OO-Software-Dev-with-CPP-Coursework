#include <iostream>
#include <string>
#include "Animal.h"

using namespace std;

Animal::Animal()
{
    name = "un-named animal";
}

Animal::Animal(string n)
{
    name = n;
}

string Animal::getName()
{
    return name;
}

string Animal::getSound()
{
    return "animal sound";
}

void Animal::makeSound()
{
    cout << getSound();
}

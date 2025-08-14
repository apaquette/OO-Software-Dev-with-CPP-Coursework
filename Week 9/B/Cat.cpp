#include <iostream>
#include <string>
#include "Cat.h"

using namespace std;

Cat::Cat(string n) : Animal(n){
}

string Cat::getSound()
{
    return "Meow";
}

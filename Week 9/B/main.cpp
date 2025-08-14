#include <iostream>
#include <string>
#include "Animal.h"
#include "Cat.h"

using namespace std;

int main()
{
    Animal animal("generic animal");
    Cat cat("Fluffy");

    cout << animal.getSound() << endl;
    cout << cat.getSound() << "\n" << endl;

    animal.makeSound();
    cout << endl;
    cat.makeSound();
    cout << "\n" << endl;

    //same results from these no matter whether virtual is used or not
    cout << "No casting" << endl;
    Animal pets[] = {animal, cat};
    cout << pets[0].getSound() << endl;
    cout << pets[1].getSound() <<  endl;


    Cat *aCatPointer = (Cat *) &pets[1];
    cout << "\nCasting\n" << aCatPointer->getSound() << endl;
    //or
    cout << ((Cat *) &pets[1])->getSound() << endl;

    return 0;
}

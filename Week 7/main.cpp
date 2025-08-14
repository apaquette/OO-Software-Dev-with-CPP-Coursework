#include <iostream>
#include <fstream>
#include "Pet.h"

using namespace std;

int main(){
    const int MAX_PET = 100;
    fstream petFile;
    //create empty file - wipes out existing data
    petFile.open("Pets.dat", ios::binary | ios::out);
    Pet blankPet;

    for (int x = 0; x < MAX_PET; x++){
        petFile.write(reinterpret_cast <char*>(&blankPet), sizeof(Pet));
    }

    petFile.close();

    /*WRITE FILE*/
    petFile.open("Pets.dat", ios::binary | ios::in | ios::out);

    Pet lucky(15, "Lucky", "Shnouzou", 33);
    Pet fluffy(3, "Fluffy", "Snek", 1.5);
    Pet vergil(5, "Vergil", "Cat", 4.98);


    //fido is at position zero
    petFile.seekp(0 * sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&lucky), sizeof(Pet));

    //fluffy is at position 50
    petFile.seekp(50 * sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&fluffy), sizeof(Pet));

    //vergil is at the end of the file (position 99)
    petFile.seekp(99 * sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&vergil), sizeof(Pet));

    petFile.close();

    /*READ FILE*/
    Pet aPet;

    petFile.open("Pets.dat", ios::binary |ios::out | ios::in);
    //petFile.seekg(0 * sizeof(Pet));
    if(petFile.good()){
        petFile.read(reinterpret_cast<char*>(&aPet), sizeof(Pet));
        cout << aPet << endl;
    }

    petFile.close();

    return 0;
}

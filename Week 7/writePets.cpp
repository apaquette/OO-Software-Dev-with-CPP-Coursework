#include <iostream>
#include <fstream>
#include "Pet.h"

using namespace std;

int main(){
    //create empty file - wipes out existing data
    fstream petFile("Pets.dat", ios::binary | ios::out | ios::in);

    Pet lucky(15, "Lucky", "Shnouzou", 33);
    Pet fluffy(3, "Fluffy", "Snek", 1.5);
    Pet vergil(5, "Vergil", "Cat", 4.98);


    //fido is at position zero
    petFile.seekp(0*sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&lucky), sizeof(Pet));

    //fluffy is at position 50
    petFile.seekp(50*sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&fluffy), sizeof(Pet));

    //vergil is at the end of the file (position 99)
    petFile.seekp(99*sizeof(Pet));
    petFile.write(reinterpret_cast<char*>(&vergil), sizeof(Pet));

    petFile.close();

    return 0;
}

#include <iostream>
#include <fstream>
#include "Pet.h"

using namespace std;

int main(){

    /*fstream petFile("Pets.dat", ios::binary | ios::out | ios::in);
    Pet aPet;

    //find fido at position zero
    petFile.seekg(0*sizeof(Pet));
    petFile.read(reinterpret_cast<char*>(&aPet), sizeof(Pet));
    cout << aPet << endl;*/

    //petFile.close();

    return 0;
}

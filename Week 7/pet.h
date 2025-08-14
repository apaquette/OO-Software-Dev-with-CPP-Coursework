#ifndef PET_H
#define PET_H
#include <iostream>
//#include <string>

class Pet{
    friend std::ostream&operator<<(std::ostream& out, Pet pet);
    friend std::istream&operator>>(std::istream& in, Pet& pet);
    private:
        int age;
        std::string name;
        std::string species;
        double weight;
    public:
        //get and set methods

        Pet(int newAge = 0, std::string newName = "new pet", std::string newSpecies = "undetermined", double newWeight = 0.0);
};

#endif // PET_H

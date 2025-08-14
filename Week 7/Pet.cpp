#include "Pet.h"

Pet::Pet(int newAge, std::string newName, std::string newSpecies, double newWeight){
    age = newAge;
    name = newName;
    species = newSpecies;
    weight = newWeight;
}

std::ostream& operator<<(std::ostream& out, Pet p){
    out << "Name: " << p.name << "\tAge: " << p.age << "\tSpecies: " << p.species << "\tWeight: " << p.weight;
    return out;
}

std::istream& operator>>(std::istream& in, Pet& p){
    in >> p.name >> p.age >> p.species >> p.weight;
    return in;
}

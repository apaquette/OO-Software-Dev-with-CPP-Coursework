#ifndef ANIMAL_H_INCLUDED
#define ANIMAL_H_INCLUDED

//using namespace std;

class Animal
{
public:
    Animal();
    Animal(std::string name);
    std::string getName();
    virtual std::string getSound();
    void makeSound();
private:
    std::string name;
};

#endif // ANIMAL_H_INCLUDED

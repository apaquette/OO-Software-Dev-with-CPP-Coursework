#ifndef CAT_H_INCLUDED
#define CAT_H_INCLUDED

#include "Animal.h"

class Cat : public Animal
{
public:
    Cat(std::string name);
    std::string getSound();
};

#endif // CAT_H_INCLUDED

#ifndef PRIORITY_H_INCLUDED
#define PRIORITY_H_INCLUDED
#include <iostream>

class Priority{
    friend std::ostream& operator<<(std::ostream&, Priority&);
    public:
        bool operator>(Priority);
        bool operator>=(Priority);
        Priority(int priority = 0, std::string name = "");
        std::string getName();
    private:
        int priority;
        std::string name;
};

#endif // PRIORITY_H_INCLUDED

#include "Priority.h"

Priority::Priority(int p, std::string n){
    priority = p;
    name = n;
}

bool Priority::operator>(Priority p){
    return(this->priority > p.priority);
}

bool Priority::operator>=(Priority p){
    return(this->priority >= p.priority);
}

std::string Priority::getName(){
    return name;
}

std::ostream& operator<<(std::ostream& out, Priority& p){
    out << p.getName();
    return out;
}

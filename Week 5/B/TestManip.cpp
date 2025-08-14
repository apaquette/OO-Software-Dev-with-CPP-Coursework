#include "TestManip.h"

//displayGPA operator used in the Test Class
//set precision to 2 fixed on the decimal point with a width of 8
std::ostream& displayGPA (std::ostream& s){
    s << std::fixed << std::setprecision(2) << std::setw(8);
    return s;
}

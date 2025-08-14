#include <iostream>
#include <string>
#include "DemoObj.h"

using namespace std;

DemoObject::DemoObject(){
    num=0; str="";
}

DemoObject::DemoObject(int n, string s){
    num=n; str=s;
}

string DemoObject::toString(){
    return ("DemoObject num:" + to_string(num) + " string:" + str);
}

ostream& operator<<(ostream& out, DemoObject& demo)
{
    out << demo.toString();
    return out;
}

istream& operator>>(istream& in, DemoObject& demo)
{
    cout << "Enter a string to store: ";
    in >> demo.str;

    cout << "Enter an int to store: ";
    in >> demo.num;

    return in;
}

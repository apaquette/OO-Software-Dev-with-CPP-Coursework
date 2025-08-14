#include "Test.h"
#include "TestManip.h"

//Class constructor
//Take score and outOf arguments and set the values
//If no arguments are provided,use default (score = 0, outOf = 1)
//Arguments cannot be invalid
Test::Test(int newScore, int newOutOf){
    if(scoreIsValid(newScore))
        score = newScore;
    else
        score = 0;

    if(outOfIsValid(newOutOf))
        outOf = newOutOf;
    else
        outOf = 1;
}

//Set score to provided argument
void Test::setScore(int newScore){
    if(scoreIsValid(newScore))
        score = newScore;
}

//Set outOf to provided argument
void Test::setOutOf(int newOutOf){
    if(outOfIsValid(newOutOf))
        outOf = newOutOf;
}

//Return current score
int Test::getScore(){
    return score;
}

//Return current outOf
int Test::getOutOf(){
    return outOf;
}

//Return grade as a float calculated from score and outOf values
float Test::getGrade(){
    float grade = ((float)score/(float)outOf)*100;
    return grade;
}

//check if the score is a legal value
//Score cannot be less than zero
bool Test::scoreIsValid(int newScore){
    return (newScore >= 0);
}

//check if the outOf is a legal value
//outOf must be greater than zero
bool Test::outOfIsValid(int newOutOf){
    return (newOutOf > 0);
}

//Overloaded output operator
//Displays Grade with displayGPA manipulator
std::ostream& operator<<(std::ostream& o, Test& t){
    o << displayGPA << t.getGrade() << "%";
    return o;
}

//Overloaded file insertion operator
//Insert score and outOf values into a file
std::ofstream& operator<<(std::ofstream& o, Test& t){
    o << t.getScore() << " "<< t.getOutOf() << std::endl;
    return o;
}

//Overloaded output operator
//take score and outOf values from the user
std::istream& operator>>(std::istream& i, Test& t){
    int newNum;
    i >> newNum;
    t.setScore(newNum);
    i >> newNum;
    t.setOutOf(newNum);
    return i;
}

//Overloaded file extraction operator
//Read score and outOf values from a file
std::ifstream& operator>>(std::ifstream& i, Test& t){
    int newNum;
    i >> newNum;
    t.setScore(newNum);
    i >> newNum;
    t.setOutOf(newNum);
    return i;
}

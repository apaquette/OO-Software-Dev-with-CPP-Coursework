#ifndef TEST_H
#define TEST_H
#include<iostream>
#include<fstream>

class Test{
    //insertion and extraction operators
    friend std::ostream& operator<<(std::ostream&, Test&);
    friend std::ofstream& operator<<(std::ofstream&, Test&);
    friend std::istream& operator>>(std::istream&, Test&);
    friend std::ifstream& operator>>(std::ifstream&, Test&);
    private://class variables
        int score;
        int outOf;
    public://class public functions
        //constructor
        Test(int = 0, int = 1);
        //setters
        void setScore(int);
        void setOutOf(int);
        //getters
        int getScore();
        int getOutOf();
        //other functions
        float getGrade();
        //boolean validation
        bool scoreIsValid(int);
        bool outOfIsValid(int);
};

#endif // TEST_H

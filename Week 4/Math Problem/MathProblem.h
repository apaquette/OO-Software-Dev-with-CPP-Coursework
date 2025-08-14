#ifndef MATHPROBLEM_H
#define MATHPROBLEM_H
#include <iostream>
#include "Fraction.h"

class MathProblem{
  private:
      Fraction operand1;
      Fraction operand2;
      Fraction correctAnswer;
      Fraction usersAnswer;
      char operation;
      bool isAnswerCorrect;
  public:
        void setProblem(Fraction, char, Fraction);
        void displayProblem();
        void askUserForAnswer();
        void displayAll();
        bool getIsCorrect();
};

#endif // MATHPROBLEM_H

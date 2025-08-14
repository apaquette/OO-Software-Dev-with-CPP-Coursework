#include "MathProblem.h"
#include "Fraction.h"

void MathProblem::setProblem(Fraction op1, char operation, Fraction op2){
    operand1 = op1;
    operand2 = op2;
    this->operation = operation;
    if(operation == '+')
      correctAnswer = op1.addFractions(op2);
    else
      correctAnswer = op1.multiplyFractions(op2);
    isAnswerCorrect = false;
}
void MathProblem::displayProblem(){
   operand1.displayFraction();
   std::cout<<" "<<operation<<" ";
   operand2.displayFraction();
   std::cout<<" ? ";
}
void MathProblem::askUserForAnswer(){
   usersAnswer.enterFractionValue();
   usersAnswer.reduceFraction();
   isAnswerCorrect = usersAnswer.equals(correctAnswer);
}
void MathProblem::displayAll(){
   displayProblem();
   std::cout<<std::endl<<"The correct answer is ";
   correctAnswer.displayFraction();
   std::cout<<" and the user's answer is ";
   usersAnswer.displayFraction();
   std::cout<<std::endl;
   if(isAnswerCorrect)
     std::cout<<" Correct!"<<std::endl;
   else
     std::cout<<" Sorry - wrong."<<std::endl;
}
bool MathProblem::getIsCorrect(){
   return isAnswerCorrect;
}

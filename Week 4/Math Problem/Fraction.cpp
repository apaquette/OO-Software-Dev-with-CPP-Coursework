#include "Fraction.h"

Fraction::Fraction(int num, int denom){
   wholeNum = 0;
   numerator = num;
   if(denom != 0)
      denominator = denom;
   else
      denominator = 1;
   reduceFraction();
}
Fraction::Fraction(int whole, int num, int denom){
   wholeNum = whole;
   numerator = num;
   if(denom != 0)
      denominator = denom;
   else
      denominator = 1;
   reduceFraction();
}
void Fraction::enterFractionValue(){
     std::cout<<"Enter the whole number part for the fraction ";
     std::cin>>wholeNum;
     std::cout<<"Enter the numerator ";
     std::cin>>numerator;
     std::cout<<"Enter a denominator ";
     std::cin>>denominator;
     while(denominator == 0)
     {
       std::cout<<"Denominator cannot be 0. Please reenter ";
       std::cin>>denominator;
     }
     reduceFraction();
}
void Fraction::reduceFraction(){
   int gcd;
   int y;
   if(numerator >= denominator)
   {
     wholeNum += numerator / denominator;
     numerator = numerator % denominator;
   }

   gcd = 1;
   for(y = numerator; y > 0; --y)
   {
       if(numerator % y == 0 && denominator % y == 0)
       {
         gcd = y;
         y = 0;
       }
     }
     numerator /= gcd;
     denominator /= gcd;
     if(numerator == 0)
       denominator = 1;
}
void Fraction::displayFraction(){
     if(wholeNum == 0 && numerator == 0)
        std::cout<<"0";
     else
     {
       if(wholeNum != 0)
          std::cout<<wholeNum<<" ";
       if(numerator != 0)
          std::cout<<numerator<<"/"<<denominator;
      }
}
int Fraction::getWholeNum()
{
   return wholeNum;
}
int Fraction::getNumerator()
{
   return numerator;
}
Fraction Fraction::addFractions(Fraction b)
{
   Fraction tempA, tempB, newFrac;
   tempA.wholeNum = 0;
   tempB.wholeNum = 0;
   tempA.numerator = ((wholeNum * denominator) + numerator) * b.denominator;
   tempA.denominator = denominator * b.denominator;
   tempB.numerator = ((b.wholeNum * b.denominator) + b.numerator) * denominator;
   tempB.denominator = b.denominator * denominator;
   newFrac.wholeNum = 0;
   newFrac.numerator = tempA.numerator + tempB.numerator;
   newFrac.denominator = tempA.denominator;
   newFrac.reduceFraction();
   return newFrac;
}
Fraction Fraction::multiplyFractions(Fraction b)
{
   Fraction tempA, tempB, newFrac;
   tempA.wholeNum = 0;
   tempB.wholeNum = 0;
   tempA.numerator = ((wholeNum * denominator) + numerator);
   tempA.denominator = denominator;
   tempB.numerator = ((b.wholeNum * b.denominator) + b.numerator);
   tempB.denominator = b.denominator;
   newFrac.wholeNum = 0;
   newFrac.numerator = tempA.numerator * tempB.numerator;
   newFrac.denominator = tempA.denominator * tempB.denominator;
   newFrac.reduceFraction();
   return newFrac;
}
bool Fraction::equals(Fraction a)
{
      bool result = false;
      if(wholeNum == a.wholeNum && numerator == a.numerator &&
            denominator == a.denominator)
      result = true;
      return result;
}

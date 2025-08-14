#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>

class Fraction
{
   private:
      int wholeNum;
      int numerator;
      int denominator;
   public:
      Fraction(int = 0, int = 1);
      Fraction(int, int, int);
      void enterFractionValue();
      Fraction addFractions(Fraction);
      Fraction multiplyFractions(Fraction);
      void reduceFraction();
      void displayFraction();
      int getWholeNum();
      int getNumerator();
      bool equals(Fraction);
};

#endif // FRACTION_H

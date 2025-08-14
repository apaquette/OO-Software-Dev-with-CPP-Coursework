#include<iostream>
//#include<string>
#include "Fraction.h"
#include "MathProblem.h"

using namespace std;

int main(){
   const int SZ = 5;
   Fraction fracs[6] = {Fraction(1, 2), Fraction(2, 3), Fraction (1, 4),
         Fraction(3,4), Fraction(1, 3), Fraction(1,5)};
   MathProblem mp[SZ];
   int numRight = 0;
   int x;
   mp[0].setProblem(fracs[0], '+', fracs[1]);
   mp[1].setProblem(fracs[1], '+', fracs[2]);
   mp[2].setProblem(fracs[2], '+', fracs[3]);
   mp[3].setProblem(fracs[3], '*', fracs[4]);
   mp[4].setProblem(fracs[4], '*', fracs[5]);
   for(x = 0; x < SZ; ++x){
      mp[x].displayProblem();
      mp[x].askUserForAnswer();
   }
   for(x = 0; x < SZ; ++x){
      mp[x].displayAll();
      if(mp[x].getIsCorrect())
         numRight++;
   }
   cout<<"You got "<<(numRight * 1.0 / SZ * 100)<<"% correct"<<endl;
   return 0;
}

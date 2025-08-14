#ifndef SAVINGSACCOUNT_H
#define SAVINGSACCOUNT_H
#include "BankAccount.h"
///////////SAVINGS ACCOUNT//////////////////
class SavingsAccount:public BankAccount{
    //overloaded operators
    friend std::ostream& operator<<(std::ostream& out, SavingsAccount &acct);
    friend std::istream& operator>>(std::istream& in, SavingsAccount &acct);
    private:
        double interestRate = MIN_INTEREST;
    public:
        //constructors
        SavingsAccount();
        SavingsAccount(int, double, double);

        //setters
        double setInterestRate(double);

        //getters
        double getInterestRate();

        //validation
        static bool isValidInterest(double);

        //other methods
        void applyInterest();

        //constants
        static constexpr double MAX_INTEREST = 0.04;
        static constexpr double MIN_INTEREST = 0.005;
};

#endif // SAVINGSACCOUNT_H_INCLUDED

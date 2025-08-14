#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include<iostream>
//class std::ostream;
//class std::istream;

///////////BANK ACCOUNT//////////////////
class BankAccount{
    //overloaded operators
    friend std::ostream& operator<<(std::ostream& out, BankAccount &acct);
    friend std::istream& operator>>(std::istream& in, BankAccount &acct);
    protected:
        double balance = 0;
    private:
        int accountNum;
        static int nextAccountNum;
    public:
        //constructors
        BankAccount();
        BankAccount(int, double);

        //setters
        int setAccountNum(int);
        double setAccountBalance(double);

        //getters
        double getAccountBalance();
        int getAccountNum();

        //validation
        static bool isValidAccountNum(int);
        static bool isValidBalance(double);

        //other methods
        void deposit(double);
        void withdraw(double);

        //constants
        static constexpr double BALANCE_UPPER_LIMIT = 99999.99;
        static constexpr double BALANCE_LOWER_LIMIT = 0.0;
        static const int MAX_ACCOUNT = 9999;
        static const int MIN_ACCOUNT = 1000;
};

#endif // BANKACCOUNT_H_INCLUDED

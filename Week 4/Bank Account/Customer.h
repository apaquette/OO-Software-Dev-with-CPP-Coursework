#ifndef CUSTOMER_H
#define CUSTOMER_H
//#include "BankAccount.h"
#include "SavingsAccount.h"

///////////CUSTOMER//////////////////
class Customer {
    //overloaded operators
    friend std::ostream& operator<<(std::ostream& out, Customer &cust);
    friend std::istream& operator<<(std::istream& out, Customer &cust);
    private:
        std::string name;
        BankAccount* accounts;
        SavingsAccount* sAccounts;
        ChequingsAccount* cAccounts;
        int numAccts = 0;
        int numSAccts = 0;
        int numCAccts = 0;
    public:
        //constructors
        Customer();
        Customer (std::string, BankAccount[], int, SavingsAccount[], int, ChequingsAccount[], int);

        //setters
        std::string setName(std::string);
        void setAccounts(BankAccount[], int);
        void setSavingsAccounts(SavingsAccount[], int);
        void setChequingsAccounts(ChequingsAccount[], int);

        //getters
        std::string getName();
        BankAccount* getAccounts();
        SavingsAccount* getSavingsAccounts();
        ChequingsAccount* getChequingsAccounts();
        int getNumAccts();
        int getNumSavingsAccts();
        int getNumChequingsAccts();
};

#endif // CUSTOMER_H

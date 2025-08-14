#ifndef CHEQUINGSACCOUNT_H
#define CHEQUINGSACCOUNT_H

///////////CHEQUING ACCOUNT//////////////////
class ChequingsAccount:public BankAccount{
    //overloaded operators
    friend std::ostream& operator<<(std::ostream& out, ChequingsAccount &acct);
    friend std::istream& operator>>(std::istream& in, ChequingsAccount &acct);
    private:
        int transCount = 0;
    public:
        //constructors
        ChequingsAccount();
        ChequingsAccount(int, double);

        //getters
        int getTransactionCount();

        //other methods
        void cheque(double);
        void applyFees();
        void withdraw(double);

};

#endif // CHEQUINGSACCOUNT_H

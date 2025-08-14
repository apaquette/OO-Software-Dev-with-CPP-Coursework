#include "SavingsAccount.h"

//Default constructor for chequings account, Calls the (parent) bank account constructor
ChequingsAccount::ChequingsAccount():BankAccount(){}
//All properties constructor for chequings account, parameters are sent to the (parent) constructor
ChequingsAccount::ChequingsAccount(int newAcctNum, double newBalance):BankAccount(newAcctNum, newBalance){}
//returns the number of transactions
int ChequingsAccount::getTransactionCount(){
    return transCount;
}
//withdraws the amount specified in the property
void ChequingsAccount::cheque(double chequeAmount){
    withdraw(chequeAmount);
}
//applies the transaction fees to the balance (can go negative)
//resets the transaction count to zero
void ChequingsAccount::applyFees(){
    balance -= 0.25*transCount;
    transCount = 0;
}
//withdraws the amount specified in the property and increases the number of transaction
void ChequingsAccount::withdraw(double cash){
    BankAccount::withdraw(cash);
    transCount++;
}
//Chequings Account overloaded output operator
std::ostream& operator<<(std::ostream& out, ChequingsAccount& acct){
    out <<"Chequings Account Number: " << acct.getAccountNum() << "\tBalance: " << acct.getAccountBalance() << "\tTransaction Count: " << acct.getTransactionCount();
    return out;
}
//Chequings Account overloaded input operator
std::istream& operator>>(std::istream& in, ChequingsAccount& acct){
    double newBalance = 0;
    int newAccountNum = 0;

    std::cout << "Enter the new account number: ";
    std::cin >> newAccountNum;

    std::cout << "Enter the new balance: ";
    std::cin >> newBalance;

    acct.setAccountNum(newAccountNum);
    acct.setAccountBalance(newBalance);

    return in;
}

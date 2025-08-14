#include "BankAccount.h"

int BankAccount::nextAccountNum = 1000;
//Default constructor for bank account, sets the account number and increments the next account number
BankAccount::BankAccount(){
    this->accountNum = nextAccountNum;
    nextAccountNum++;
}
//All properties constructor for bank account, takes parameters for Account Number and Balance
//Validates values for Account Number and Balance
BankAccount::BankAccount(int NewAccountNum, double newBalance){
    if(isValidAccountNum(NewAccountNum)){
        this->accountNum = NewAccountNum;
    }else{
        accountNum = nextAccountNum;
        nextAccountNum++;
    }if(isValidBalance(newBalance)){
        this->balance = newBalance;
    }
}
//Sets new Account Number with parameter, validates parameter, and returns resulting account number
int BankAccount::setAccountNum (int NewAccountNum){
    if(isValidAccountNum(NewAccountNum))
        accountNum = NewAccountNum;
    return accountNum;
}
//Sets new Balance with parameter, validates parameter, and returns resulting balance
double BankAccount::setAccountBalance(double newAccountBalance){
    if(isValidBalance(newAccountBalance))
        balance = newAccountBalance;
    return balance;
}
//Returns the account number
int BankAccount::getAccountNum (){
    return accountNum;
}
//Returns the balance
double BankAccount::getAccountBalance(){
    return balance;
}
//Validates whether the given account number is within the lower/upper limits
bool BankAccount::isValidAccountNum(int accountNum){
    return (accountNum >= MIN_ACCOUNT && accountNum <= MAX_ACCOUNT);
}
//Validates whether the given balance is within the lower/upper limits
bool BankAccount::isValidBalance(double balanceNum){
    return (balanceNum >= BALANCE_LOWER_LIMIT && balanceNum <= BALANCE_UPPER_LIMIT);
}
//increments balance by deposited cash if resulting balance is successfully validated
void BankAccount::deposit(double cash){
    if(isValidBalance(balance+cash)&&cash>0)
        balance += cash;
}
//decrements balance by deposited cash if resulting balance is successfully validated
void BankAccount::withdraw(double cash){
    if(isValidBalance(balance-cash)&&cash>0)
        balance -= cash;
}
//Bank Account overloaded output operator
std::ostream& operator<<(std::ostream& out, BankAccount& acct){
    out <<"Bank Account Number: " << acct.getAccountNum() << "\tBalance: " << acct.getAccountBalance();
    return out;
}
//Bank Account overloaded input operator
std::istream& operator>>(std::istream& in, BankAccount& acct){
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

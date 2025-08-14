#include "SavingsAccount.h"

//Default constructor for savings account, Calls the (parent) bank account constructor
SavingsAccount::SavingsAccount():BankAccount(){}
//All properties constructor for savings account, parameters are sent to the (parent) constructor,
//interest parameter is validated
SavingsAccount::SavingsAccount(int newAcctNum, double newBalance, double newInterestRate):BankAccount(newAcctNum, newBalance){
    if(isValidInterest(newInterestRate))
        interestRate = newInterestRate;
}
//Sets new interest rate with parameter, validates parameter, and returns resulting rate
double SavingsAccount::setInterestRate(double newInterestRate){
    if(isValidInterest(newInterestRate))
        interestRate = newInterestRate;
    return interestRate;
}
//returns the interest rate
double SavingsAccount::getInterestRate(){
    return interestRate;
}
//Validates whether the given interest rate is within the lower/upper limits
bool SavingsAccount::isValidInterest(double rate){
    return (rate <= MAX_INTEREST && rate >= MIN_INTEREST);
}
//Applies interest to the current balance. Does not allow balance to exceed max value
void SavingsAccount::applyInterest(){
    double newBalance = this->getAccountBalance();
    newBalance += (newBalance*interestRate/12);
    if(isValidBalance(newBalance))
        this->setAccountBalance(newBalance);
    else
        this->setAccountBalance(BALANCE_UPPER_LIMIT);
}
//Savings Account overloaded output operator
std::ostream& operator<<(std::ostream& out, SavingsAccount& acct){
    out <<"Savings Account Number: " << acct.getAccountNum() << "\tBalance: " << acct.getAccountBalance() << "\tInterest Rate: " << acct.getInterestRate();
    return out;
}
//Savings Account overloaded input operator
std::istream& operator>>(std::istream& in, SavingsAccount& acct){
    int newAccountNum = 0;
    double newBalance = 0;
    double newInterestRate = 0;

    std::cout << "Enter the new account number: ";
    std::cin >> newAccountNum;

    std::cout << "Enter the new balance: ";
    std::cin >> newBalance;

    std::cout << "Enter the new interest rate: ";
    std::cin >> newInterestRate;

    acct.setAccountNum(newAccountNum);
    acct.setAccountBalance(newBalance);
    acct.setInterestRate(newInterestRate);

    return in;
}

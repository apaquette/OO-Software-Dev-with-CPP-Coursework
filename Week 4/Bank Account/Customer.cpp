#include "customer.h"

//Default constructor for Customer class
//Sets customer name to default value and creates empty bank account array
Customer::Customer(){
    name = "NEW CUSTOMER";
    this->accounts = new BankAccount[0];
    this->sAccounts = new SavingsAccount[0];
    this->cAccounts = new ChequingsAccount[0];
}
//All properties constructor for Customer Class
//Takes and sets name, Bank Accounts, and Number of accounts parameters
Customer::Customer(std::string newName, BankAccount newAccounts[], int newNumAccts, SavingsAccount newSAccounts[], int newNumSAccts, ChequingsAccount newCAccounts[], int newNumCAccts){
    name = newName;
    accounts = newAccounts;
    sAccounts = newSAccounts;
    cAccounts = newCAccounts;
    numAccts = newNumAccts;
    numSAccts = newNumSAccts;
    numCAccts = newNumCAccts;
}
//takes and sets customer name
std::string Customer::setName(std::string newName){
    name = newName;
    return name;
}
//takes and sets Bank Accounts and Number of Accounts
void Customer::setAccounts(BankAccount* newAccounts, int newNumAccts){
    accounts = newAccounts;
    numAccts = newNumAccts;
}
//takes and sets Savings Accounts and Number of Accounts
void Customer::setSavingsAccounts(SavingsAccount* newSAccounts, int newNumSAccts){
    sAccounts = newSAccounts;
    numSAccts = newNumSAccts;
}
//takes and sets Chequing Accounts and Number of Accounts
void Customer::setChequingsAccounts(ChequingsAccount* newCAccounts, int newNumCAccts){
    cAccounts = newCAccounts;
    numCAccts = newNumCAccts;
}
//returns customer name
std::string Customer::getName(){
    return name;
}
//returns customer account(s)
BankAccount* Customer::getAccounts(){
    return accounts;
}
//returns customer savings account(s)
SavingsAccount* Customer::getSavingsAccounts(){
    return sAccounts;
}
//returns customer chequings account(s)
ChequingsAccount* Customer::getChequingsAccounts(){
    return cAccounts;
}
//returns number of customer accounts
int Customer::getNumAccts(){
    return numAccts;
}
//returns number of customer savings accounts
int Customer::getNumSavingsAccts(){
    return numSAccts;
}
//returns number of customer chequings accounts
int Customer::getNumChequingsAccts(){
    return numCAccts;
}
//Customer overloaded output operator
std::ostream& std::operator<<(std::ostream& out, Customer& cust){
    out <<"Customer Name: " << cust.getName() << "\tBank Accounts: " << cust.getNumAccts() << "\tSavings Accounts: " << cust.getNumSavingsAccts() << "\tChequings Accounts: " << cust.getNumChequingsAccts() << std::endl;
    int i = cust.getNumAccts();
    if (i != 0){
        out << std::endl <<"Bank Accounts" << std::endl;
        for(int x = 0; x < i; x++){
            out << cust.getAccounts()[x] << std::endl;
        }
    }
    i = cust.getNumSavingsAccts();
    if (i != 0){
        out << std::endl <<"Savings Accounts" << std::endl;
        for(int x = 0; x < i; x++){
            out << cust.getSavingsAccounts()[x] << std::endl;
        }
    }
    i = cust.getNumChequingsAccts();
    if (i != 0){
        out << std::endl <<"Chequings Accounts" << std::endl;
        for(int x = 0; x < i; x++){
            out << cust.getChequingsAccounts()[x] << std::endl;
        }
    }
    return out;
}
//Customer overloaded input operator
std::istream& operator>>(std::istream& in, Customer& cust){
    std::string newName = "NEW CUSTOMER";
    std::string createAccounts = "y";
    BankAccount* newAccounts = new BankAccount[0];
    SavingsAccount* newSavingsAccounts = new SavingsAccount[0];
    ChequingsAccount* newChequingsAccounts = new ChequingsAccount[0];
    int newNumAccts = 0, newNumSavingsAccts = 0, newNumChequingsAccts = 0;
    int uInput;


    std::cout << "Enter the customer's name: ";
    std::cin >> newName;

    std::cout << "Would you like to set an account?(y/n)?" << endl << "Enter: ";
    std::cin >> createAccounts;
    while(createAccounts == "y"){
        std::cout << "What type of account?" << endl << "1 - Bank Account\n2 - Savings Account\n3 - Chequings Account\nEnter: ";
        std::cin >>  uInput;
        switch(uInput){
            case 1:{
                newNumAccts++;
                BankAccount newAcct;
                std::cin >> newAcct;
                BankAccount* carryOver = new BankAccount[newNumAccts];
                for(int x=1; x<newNumAccts; x++){
                    carryOver[x-1] = newAccounts[x-1];
                }
                carryOver[newNumAccts-1] = newAcct;
                newAccounts = carryOver;
                break;
            }
            case 2:{
                newNumSavingsAccts++;
                SavingsAccount newSavingsAcct;
                std::cin >> newSavingsAcct;
                SavingsAccount* carrySOver = new SavingsAccount[newNumSavingsAccts];
                for(int x=1; x<newNumSavingsAccts; x++){
                    carrySOver[x-1] = newSavingsAccounts[x-1];
                }
                carrySOver[newNumSavingsAccts-1] = newSavingsAcct;
                newSavingsAccounts = carrySOver;
                break;
            }
            case 3:{
                newNumChequingsAccts++;
                ChequingsAccount newChequingsAcct;
                std::cin >> newChequingsAcct;
                ChequingsAccount* carryCOver = new ChequingsAccount[newNumChequingsAccts];
                for(int x=1; x<newNumChequingsAccts; x++){
                    carryCOver[x-1] = newChequingsAccounts[x-1];
                }
                carryCOver[newNumChequingsAccts-1] = newChequingsAcct;
                newChequingsAccounts = carryCOver;
                break;
            }
            default:
                std::cout << "Account creation failed" << endl;
                break;
        }
        std::cout << "Would you like to set another account?(y/n)?" << endl << "Enter: ";
        std::cin >> createAccounts;
    }

    cust.setName(newName);
    cust.setAccounts(newAccounts, newNumAccts);
    cust.setSavingsAccounts(newSavingsAccounts, newNumSavingsAccts);
    cust.setChequingsAccounts(newChequingsAccounts, newNumChequingsAccts);

    return in;
}

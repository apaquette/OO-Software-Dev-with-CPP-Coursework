/******************************

Title: Bank Accounts Project
Author: Alex Paquette
Date: 09/23/2021

*******************************/
#include <iostream>
#include "BankAccount.h"
#include "SavingsAccount.h"
#include "ChequingsAccount.h"
#include "Customer.h"

using namespace std;


int main(){
    cout << "Test the Bank Account Methods:"<<endl;
    //Test Bank Account Methods
    BankAccount bAccts[] = {BankAccount(), BankAccount(2000, 550.50)};          //test default and all-properties constructors
    bAccts[0].setAccountNum(1010);                                              //test setAccountNum();
    bAccts[0].setAccountBalance(10000);                                         //test setAccountBalance();
    bAccts[0].deposit(1000);                                                    //test deposit();
    bAccts[0].withdraw(2000);                                                   //test withdraw();
    cout << "Account Number: " << bAccts[0].getAccountNum() << endl;            //test getAccountNum();
    cout << "Account Balance: " << bAccts[0].getAccountBalance() << endl;       //test getAccountBalance();
    cin >> bAccts[0];                                                   //test input operator
    cout << bAccts[0] << endl;                                                  //test output operator

    cout << endl<<"Test the Savings Account Methods:"<<endl;
    //Test Savings Account Methods
    SavingsAccount sAccts[] = {SavingsAccount(), SavingsAccount(2001, 0.03, 560.60)};//test default and all-properties constructors
    sAccts[0].setInterestRate(0.03);                                            //test setInterestRate();
    cout << "Interest Rate: " << sAccts[0].getInterestRate() << endl;           //test getInterestRate();
    sAccts[0].applyInterest();                                                  //test applyInterest();
    cout << sAccts[0] << endl;                                                  //test output operator
    cin >> sAccts[0];                                                           //test input operator
    cout << sAccts[0] << endl;

    cout << endl<<"Test the Chequings Account Methods:"<<endl;
    //Test Chequings Account Methods
    ChequingsAccount cAccts[] = {ChequingsAccount(), ChequingsAccount(2003, 570.70)};//test default and all-properties constructors
    cAccts[1].cheque(100);                                                      //test cheque();
    cAccts[1].withdraw(100);                                                    //test withdraw(); - this function is overloaded for Chequings to allow for transaction  count to increase
    cout <<"Number of Transactions: "<< cAccts[1].getTransactionCount() << endl;//test getTransactionCount();
    cout << cAccts[1] << endl;                                                  //test the output operator
    cAccts[1].applyFees();                                                      //test applyFees();
    cout << cAccts[1] << endl;
    cin >> cAccts[0];                                                           //test the input operator
    cout << cAccts[0] << endl;

    cout << endl<<"Test the Customer Class Methods:"<<endl;
    //Test Chequings Account Methods
    Customer custs[] = {Customer(), Customer("Alex", bAccts, 2, sAccts, 2, cAccts, 2), Customer()};//test default and all-properties constructors
    cout << "Customer with no accounts" << endl << custs[0] << endl;            //test the output operator
    custs[0].setName("Jim");                                                    //test setName();
    custs[0].setAccounts(bAccts, 2);                                            //test setAccounts();
    custs[0].setSavingsAccounts(sAccts, 2);                                     //test setSavingsAccounts();
    custs[0].setChequingsAccounts(cAccts, 2);                                   //test setChequingsAccounts();
    cout << "Name: " << custs[0].getName() << endl;                             //test getName();
    cout << "Number of Bank Accounts: " << custs[0].getNumAccts() << endl;      //test getNumAccts();
    cout << "Number of Savings Accounts: " << custs[0].getNumSavingsAccts() << endl;//test getNumSavingsAccts();
    cout << "Number of Chequings Accounts: " << custs[0].getNumChequingsAccts() << endl << endl;//test getNumChequingsAccts();
    cout << "Bank Accounts" << endl << custs[0].getAccounts()[0] << endl << custs[0].getAccounts()[1] << endl << endl;//test getAccounts();
    cout << "Savings Accounts" << endl << custs[0].getSavingsAccounts()[0] << endl << custs[0].getSavingsAccounts()[1] << endl << endl;//test getSavingsAccounts();
    cout << "Chequings Accounts" << endl << custs[0].getChequingsAccounts()[0] << endl << custs[0].getChequingsAccounts()[1] << endl << endl;//test getChequingsAccounts();
    cout << custs[1] << endl;                                                   //test output operator
    //cin >> custs[2];                                                            //test input operator
    cout << custs[2] << endl;

    return 0;
}

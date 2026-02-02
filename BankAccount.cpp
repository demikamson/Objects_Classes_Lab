#include "BankAccount.h"
#include <iostream>
#include <vector>
using namespace std;
//Default constructor - initializes account with empty values and zero balance
BankAccount::BankAccount(){
    accountNumber = "";
    accountHolderName = "";
    balance = 0.0;

}

//Parameterized constructor - creates account with specified values
BankAccount::BankAccount(string accNum, string name, double bal){
    accountNumber = accNum;
    accountHolderName = name;
    balance = bal;
}

string BankAccount::getAccountNumber() const{
    return accountNumber;

}

string BankAccount::getAccountHolderName() const{
    return accountHolderName;
}

double BankAccount::getBalance() const{
    return balance;
}
// Deposit method- adds money to account with validation
void BankAccount::setAccountHolderName(string name){
    accountHolderName=name;
    
    
}

void BankAccount::deposit(double amount){
    if (amount > 0){
        balance += amount;
        cout << "Deposit of $" << amount << " successful. New balance: $" << balance << endl;
    }
    else {
        cout << "Invalid deposit amount. Amount must be greater than zero." << endl;
    
    }


}


void BankAccount::withdraw(double amount){
    if(amount >0 && amount <= balance){
        balance-=amount;
        cout << "Withdrawal of $ "<< amount << " successful. New balance: $" << balance << endl;
    
    }
    else{
        cout << "Invalid withdrawal amount. Amount must be greater than zero and less than or equal to the current balance." << endl;

    }

}
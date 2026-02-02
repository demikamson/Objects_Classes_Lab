/*
 * Name: Demi Kamson
 * Date: February 1, 2026
 * Program: Bank Account Management System
 * Purpose: Implements a BankAccount class with basic banking operations
 *          including deposit, withdraw, and balance checking. Manages
 *          multiple accounts using a vector with a menu-driven interface.
 */

#include <iostream>
#include <vector>
#include "BankAccount.h"
using namespace std;



int main(){
    vector <BankAccount> accounts;
    int option;


    do{
        // Display user menu's choice
    cout << "Menu:" << endl;
    cout << "1. Create Account" << endl;
    cout << "2. Deposit" << endl;
    cout << "3. Withdraw" << endl;
    cout << "4. Check Balance" << endl;
    cout << "5. Display all accounts" << endl;
    cout << "6. Exit"<< endl;


cout <<"Select an option: (1-6)" << endl;
cin >> option;

if (cin.fail()){
    cin.clear();
    cin.ignore(10000, '\n');
    cout << "Invalid input. Please enter a number between 1 and 6." << endl;
    continue;
}




switch (option)
{
case 1:{
    cout << "Enter account number: ";
    string accNum;
    cin >> accNum;
    cout << "Enter account holder name: ";
    string name;
    cin.ignore();
    getline(cin, name);


    cout << "Enter initial balance: ";
    double bal;
    cin >> bal;
    if (cin.fail()){
        cin.clear();
        cin.ignore(10000, '\n');
        cout << "Invalid input. Please enter a number." << endl;
        break;
    }


    BankAccount newAccount(accNum, name, bal);
    accounts.push_back(newAccount);
    cout << "Account created successfully." << endl;
    break;
}

case 2:{
    cout << "Enter account number: "<< endl;
    string accNum;
    cin >> accNum;

    int index = -1;
    for(int i=0; i < accounts.size(); i++){
        if(accounts[i].getAccountNumber() == accNum){
            index = i;
            break;

        }
    }

    if (index==-1){
        cout << "Account not found." << endl;

    }
    else{
        cout << "Enter deposit amount: ";
        double amount;
        cin >> amount;
        accounts[index].deposit(amount);
    }
    break;
}
case 3:{
        cout << "Enter account number: "<< endl;
    string accNum;
    cin >> accNum;

    int index = -1;
    for(int i=0; i < accounts.size(); i++){
        if(accounts[i].getAccountNumber() == accNum){
            index = i;
            break;

        }
    }

    if (index==-1){
        cout << "Account not found." << endl;

    }
    else{
        cout << "Enter withdrawal amount: ";
        double amount;
        cin >> amount;
        if(cin.fail()){
            cin.clear();
            cin.ignore(10000, '\n');
            cout << "Invalid input. Please enter a number." << endl;
            break;
        }
        accounts[index].withdraw(amount);
    }
    break;

    }

case 4:{
    cout << "Enter account number: "<< endl;
    string accNum;
    cin >> accNum;
    int index = -1;
    for(int i=0; i < accounts.size(); i++){
        if(accounts[i].getAccountNumber() == accNum){
            index = i;
            break;

        }
    }

    if (index==-1){
        cout << "Account not found." << endl;

    }
    else{
         cout << "Account Number: " << accounts[index].getAccountNumber() << endl;
         cout << "Account Holder Name: " << accounts[index].getAccountHolderName() << endl;
         cout << "Balance: " << accounts[index].getBalance() << endl;

    }
    break;

}

case 5:{
    if (accounts.size()==0){
        cout << "No accounts found." << endl;
        break;
    }
    cout << "All Accounts:" << endl;
    for(int i=0; i < accounts.size(); i++){
        cout << "Account Number: " << accounts[i].getAccountNumber() << endl;
        cout << "Account Holder Name: " << accounts[i].getAccountHolderName() << endl;
        cout << "Balance: " << accounts[i].getBalance() << endl;
        cout << endl;
    }
    break;
}

case 6:{
    cout << "Exiting program." << endl;
    break;
}

default:
    cout << "Invalid option. Please try again." << endl;
    break;
}
    }while (option!=6);  // Loop until user chooses to exit
    return 0;
}

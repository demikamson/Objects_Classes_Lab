#ifndef BANKACCOUNT_H
#define BANKACCOUNT_H

#include <string>
using namespace std;




class BankAccount{
private:
string accountNumber;
string accountHolderName;
double balance;


public:

BankAccount();

BankAccount(string accNum,string name,double bal);


string getAccountNumber() const;
string getAccountHolderName() const;
double getBalance() const;

void setAccountHolderName(string name);


void deposit(double amount);

void withdraw(double amount);





};
#endif // BANKACCOUNT_H
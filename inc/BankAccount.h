#include <iostream>
#include <string>
#include <limits>
#pragma once //allocates space to define class globally

using namespace std;

class BankAccount{
	private:
		string owner;
		double balance;
		double entryAmount;
	public:
		BankAccount(string name, double beginBal);
		//Accout (); overloading, for when starting variables are missing.
		//setters
		void setOwner(string name);
		void setBalance(double beginBal);
		//getters
		string getOwner() const;
		double getBalance() const;
		//functions
		double verifyAmount();
		void deposit(double deposit);
		void withdraw(double withdrawal);
		void transferTo(BankAccount &toAccount);
};
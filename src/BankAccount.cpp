#include "BankAccount.h"
//why don't we define this in the header...?

BankAccount::BankAccount(string name, double bBalance) {
    owner = name;
    balance = bBalance;
};

void BankAccount::setOwner(string name) {
	owner = name;
	return;
}
string BankAccount::getOwner() const { return owner; }

void BankAccount::setBalance(double bBalance) {
	balance = bBalance;
}

double BankAccount::getBalance() const { return balance; }

double BankAccount::verifyAmount() {
    bool verifing = true;
    do {
        cout << endl << "Please enter amount: $";
        while (!(cin >> entryAmount)) {
            cout << endl << "Invalid input. Please enter a dollar amount: $";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        cout << endl << "Please confirm $" << entryAmount << " is correct (Y/N): ";
        string verCheck = "N";
        cin >> verCheck;
        cin.clear();
        string isY;
        isY = toupper(verCheck[0]);
        if (isY == "Y") {
            verifing = false;
        }
    } while (verifing);
    return entryAmount;
}

void BankAccount::deposit(double deposit) {
    cout << owner << " currently has a balance of $" << balance << endl;
    balance += deposit;
    return;
}

void BankAccount::withdraw(double withdrawal) {
    bool withdrawing = true;
    do {
        cout << "The available balance is $" << balance << endl;
        if (withdrawal <= balance) {
            balance -= withdrawal;
            withdrawing = false;
        }
        else {
            cout << "Invalid withdrawal" << endl;
            withdrawal = verifyAmount();
        }
    } while (withdrawing);
    return;
}

void BankAccount::transferTo(BankAccount &toaccount) {
    double transferral = verifyAmount();
    withdraw(transferral);
    toaccount.deposit(transferral);
    return;
}
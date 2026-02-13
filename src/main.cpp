#include "BankAccount.h"

int main() {
	BankAccount account1("Pierce Scott", 10.0);
	BankAccount account2("Weber State", 500.3);

	cout << account1.getOwner() << " currently has a balance of $" << account1.getBalance() << endl;
	cout << account2.getOwner() << " currently has a balance of $" << account2.getBalance() << endl;

	account2.deposit(account2.verifyAmount());//all that tuition money
	account2.transferTo(account1);

	cout << account1.getOwner() << " currently has a balance of $" << account1.getBalance() << endl;
	cout << account2.getOwner() << " currently has a balance of $" << account2.getBalance() << endl;

	account1.withdraw(account1.verifyAmount());

	cout << account1.getOwner() << " currently has a balance of $" << account1.getBalance() << endl;

	return 0;
}
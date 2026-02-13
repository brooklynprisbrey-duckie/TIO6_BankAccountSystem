#include "BankAccount.h"

int main() {
	BankAccount testAccount("Pierce Scott", 10.0);

	testAccount.verifyAmount();

	//testAccount.deposit(200.00);
	//testAccount.withdraw(50.5);

	cout << testAccount.getOwner() << " balance of $" << testAccount.getBalance() << endl;

	return 0;
}
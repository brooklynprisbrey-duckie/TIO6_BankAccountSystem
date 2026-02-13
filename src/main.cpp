#include "BankAccount.h"

int main() {
	BankAccount testAccount("Pierce Scott", 10.0);

	testAccount.withdraw();

	cout << testAccount.getOwner() << " currently has a balance of $" << testAccount.getBalance() << endl;

	return 0;
}
#include "bank.h"

void Account::deposit(int amount) { balance += amount; }

void Account::withdraw(int amount) { balance -= amount; }

int Account::getBalance() { return balance; }

#ifndef BANK_H
#define BANK_H

/**
 * @brief A simple bank account with an integer balance.
 */
class Account {
public:
    int balance = 0;

    /** @brief Adds amount to the account balance. */
    void deposit(int amount);

    /** @brief Subtracts amount from the account balance. */
    void withdraw(int amount);

    /** @brief Returns the current account balance. */
    int getBalance();
};

#endif

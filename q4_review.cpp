#include <array>
#include <iostream>

class Account {
public:
    explicit Account(int openingBalance) : balance_(openingBalance) {}

    bool withdraw(int amount) {
        if (amount <= 0) {
            std::cout << "Withdrawal amount must be positive.\n";
            return false;
        }
        if (amount > balance_) {
            std::cout << "Insufficient balance.\n";
            return false;
        }

        balance_ -= amount;
        std::cout << "Balance: " << balance_ << '\n';
        return true;
    }

private:
    int balance_;
};

int main() {
    Account account(5000);
    account.withdraw(7000);
    account.withdraw(-500);

    const std::array<int, 3> marks = {70, 80, 90};
    for (int mark : marks) {
        std::cout << mark << '\n';
    }

    return 0;
}

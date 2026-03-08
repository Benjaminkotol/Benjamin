#include <iostream>
#include <string>

//PART A:CLASS DESIGN
class BankAccount {
private:
    std::string accountHolderName;
    double accountBalance;
    int accountNumber;

//PART B:CONSTRUCTOR.
public:
    // Constructor
    BankAccount(std::string name, double balance, int number) {
        accountHolderName = name;
        accountBalance = balance;
        accountNumber = number;
    }

    // Getter for account holder name
    std::string getAccountHolderName() const {
        return accountHolderName;
    }

    // Getter for account balance
    double getAccountBalance() const {
        return accountBalance;
    }

    // Getter for account number
    int getAccountNumber() const {
        return accountNumber;
    }

//PART C:MEMBER FUNCTIONS
    // Method to deposit money
    void deposit(double amount) {
        if (amount > 0) {
            accountBalance += amount;
            std::cout << "Deposited: $" << amount << std::endl;
        } else {
            std::cout << "Deposit amount must be positive." << std::endl;
        }
    }

    // Method to withdraw money
    void withdraw(double amount) {
        if (amount > 0 && amount <= accountBalance) {
            accountBalance -= amount;
            std::cout << "Withdrawn: $" << amount << std::endl;
        } else {
            std::cout << "Invalid withdrawal amount." << std::endl;
        }
    }
};

//PART D: MAIN FUNCTION
int main() {
    // Example 1: Account for Alice
    BankAccount aliceAccount("Alice", 1000.0, 123456);
    
    std::cout << "Account Holder: " << aliceAccount.getAccountHolderName() << std::endl;
    std::cout << "Account Balance: $" << aliceAccount.getAccountBalance() << std::endl;

    aliceAccount.deposit(500.0);
    std::cout << "New Balance: $" << aliceAccount.getAccountBalance() << std::endl;

    aliceAccount.withdraw(200.0);
    std::cout << "New Balance: $" << aliceAccount.getAccountBalance() << std::endl;

    std::cout << "-------------------------------------" << std::endl;

    // Example 2: Account for John
    BankAccount johnAccount("John", 5000.0, 101);
    
    std::cout << "Account Holder: " << johnAccount.getAccountHolderName() << std::endl;
    std::cout << "Account Balance: $" << johnAccount.getAccountBalance() << std::endl;

    johnAccount.deposit(1000.0);
    std::cout << "New Balance after deposit: $" << johnAccount.getAccountBalance() << std::endl;

    johnAccount.withdraw(2000.0);
    std::cout << "New Balance after withdrawal: $" << johnAccount.getAccountBalance() << std::endl;

    return 0;
}

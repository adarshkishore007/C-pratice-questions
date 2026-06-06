#include <iostream>
#include <string>
using namespace std;

class BankAccount {
protected:
    string accountNumber;
    double balance;

public:
    BankAccount(string accNum, double bal) : accountNumber(accNum), balance(bal) {}
    virtual ~BankAccount() {}

    virtual void deposit(double amount) = 0;
    virtual void withdraw(double amount) = 0;
    virtual void displayDetails() const = 0;
};

class OverdraftPolicy : virtual public BankAccount {
protected:
    double overdraftLimit;

public:
    OverdraftPolicy(string accNum, double bal, double limit)
        : BankAccount(accNum, bal), overdraftLimit(limit) {}

    void withdraw(double amount) override {
        if (amount <= balance + overdraftLimit) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << " | New Balance: $" << balance << endl;
        } else {
            cout << "Transaction Failed: Exceeds overdraft limit!" << endl;
        }
    }
};

class InterestPolicy : virtual public BankAccount {
protected:
    double interestRate;

public:
    InterestPolicy(string accNum, double bal, double rate)
        : BankAccount(accNum, bal), interestRate(rate) {}

    void addInterest() {
        double interest = balance * (interestRate / 100.0);
        balance += interest;
        cout << "Interest added: $" << interest << " | New Balance: $" << balance << endl;
    }
};

class PremiumAccount : public OverdraftPolicy, public InterestPolicy {
public:
    PremiumAccount(string accNum, double bal, double limit, double rate)
        : BankAccount(accNum, bal), 
          OverdraftPolicy(accNum, bal, limit),
          InterestPolicy(accNum, bal, rate) {}

    void deposit(double amount) override {
        balance += amount;
        cout << "Deposited: $" << amount << " | New Balance: $" << balance << endl;
    }

    void displayDetails() const override {
        cout << "\n--- Premium Account Details ---" << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Base Balance: $" << balance << endl;
        cout << "Overdraft Limit: $" << overdraftLimit << endl;
        cout << "Interest Rate: " << interestRate << "%" << endl;
    }
};

int main() {
    PremiumAccount acc("PA-998822", 5000.0, 2000.0, 4.5);

    acc.displayDetails();
    acc.deposit(1500.0);
    acc.withdraw(7000.0); 
    acc.addInterest();
    acc.displayDetails();

    return 0;
}

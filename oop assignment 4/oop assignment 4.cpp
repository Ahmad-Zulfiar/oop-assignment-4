#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

class BankAccount {
private:
    string name;
    double balance;

public:
    // Constructor
    BankAccount(const string& n, double b) : name(n), balance(b) {
        cout << " Creating account for " << name << endl;

        if (balance < 0) {
            cout <<" Invalid balance detected!" << endl;
            throw invalid_argument("Initial balance cannot be negative.");
        }

        cout << " Account created successfully.\n";
    }

    // Destructor
    ~BankAccount() {
        cout << " Destroying account of " << name << endl;
    }

    void withdraw(double amount) {
        cout << " Attempting to withdraw " << amount << endl;

        if (amount > balance) {
            throw runtime_error("Withdrawal amount exceeds available balance.");
        }

        balance -= amount;
        cout << " Withdrawal successful. New balance: " << balance << endl;
    }

    void show() const {
        cout << "Account Holder: " << name
            << ", Balance: " << balance << endl;
    }
};

int main() {

    try {
        BankAccount* acc1 = new BankAccount("Ali", -500);
        delete acc1; 
    }
    catch (const exception& e) {
        cout << "(Main Catch) " << e.what() << endl;
    }

    cout << "\n--- Creating Valid Account ---\n";

    BankAccount* acc2 = nullptr;

    try {
        acc2 = new BankAccount("Sara", 1000);
        acc2->show();

        acc2->withdraw(1500);
    }
    catch (const exception& e) {
        cout << "(Main Catch) " << e.what() << endl;
    }

    delete acc2;//destructor called
    return 0;
}

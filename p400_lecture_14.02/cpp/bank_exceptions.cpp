// bank_exceptions.cpp -- a family of custom exceptions that carry data
// BankError is the parent; each child is one way a withdrawal can fail.
#include <iostream>
#include <stdexcept>
#include <string>
using namespace std;

// Parent: catch this to handle ANY bank problem
class BankError : public runtime_error {
public:
    BankError(const string& msg) : runtime_error(msg) { }
};

// Child 1: carries the numbers, so the catch can do math with them
class InsufficientFunds : public BankError {
private:
    double balance;
    double request;

public:
    InsufficientFunds(double bal, double req)
        : BankError("insufficient funds"), balance(bal), request(req) { }
    double shortBy() const { return request - balance; }
};

// Child 2: no extra data, the type alone says what happened
class AccountFrozen : public BankError {
public:
    AccountFrozen() : BankError("account is frozen") { }
};

class Account {
private:
    string owner;
    double balance;
    bool frozen;

public:
    Account(const string& name, double start, bool isFrozen = false)
        : owner(name), balance(start), frozen(isFrozen) { }

    void withdraw(double amount) {
        if (frozen) {
            throw AccountFrozen();
        }
        if (amount <= 0) {
            throw invalid_argument("amount must be positive");  // standard
        }
        if (amount > balance) {
            throw InsufficientFunds(balance, amount);
        }
        balance -= amount;
        cout << owner << " withdrew $" << amount
             << ", balance $" << balance << endl;
    }
};

void tryWithdraw(Account& acct, double amount) {
    try {
        acct.withdraw(amount);
    }
    catch (const InsufficientFunds& e) {         // most specific first
        cout << "Declined: " << e.what()
             << ", short by $" << e.shortBy() << endl;
    }
    catch (const BankError& e) {                 // any other bank problem
        cout << "Bank problem: " << e.what() << endl;
    }
    catch (const exception& e) {                 // anything else
        cout << "Other problem: " << e.what() << endl;
    }
}

int main() {
    Account scrooge("Scrooge", 100);
    Account elsa("Elsa", 500, true);             // frozen

    tryWithdraw(scrooge, 40);
    tryWithdraw(scrooge, 75);
    tryWithdraw(elsa, 10);
    tryWithdraw(scrooge, -5);

    cout << "Bank closes for the day" << endl;
    return 0;
}

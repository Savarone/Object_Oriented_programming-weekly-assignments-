#include <iostream>
#include <string>
using namespace std;
class BankAccount {
    string holder, number; double balance;
public:
    BankAccount(string h, string n, double b) : holder(h), number(n), balance(b) {
        cout << "Account successfully created\n";
    }
    void displayAccount() const {
        cout << "Holder: " << holder << "\nAccount number: " << number << "\nBalance: " << balance << '\n';
    }
    ~BankAccount() { cout << "Account closed successfully\n"; }
};
int main() {
    string name, number; double balance;
    cout << "Account holder: "; getline(cin, name);
    cout << "Account number: "; getline(cin, number);
    cout << "Balance: "; cin >> balance;
    BankAccount account(name, number, balance); account.displayAccount();
}

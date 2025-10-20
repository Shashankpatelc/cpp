#include<iostream>
#include<vector>
#include<string>

using namespace std;

class Account {
public:
    int accno;

    private:
    float balance;
    string name;

public:
    Account(int acc_no,string name) : accno(acc_no), balance(0.0), name(name) {}

    float bal() const { return balance; }

    void deposit(float money) { balance += money; }

    string details() const { return name; }
};

class Bank {
private:
    vector<Account> accounts;
public:
    Bank() {}

    int create_account(int acc_no,string name) {
        for(auto &acc : accounts){
            if(acc_no == acc.accno){
                return 0;
            }
        }
        Account account(acc_no,name);
        accounts.push_back(account);
        return 1;
    }

    void deposit(int acc_no, float money) {
        for (auto& acc : accounts) {
            if (acc.accno == acc_no) {
                acc.deposit(money);
                break;
            }
        }
    }

    void display_details(int acc_no) const {
        for (auto& acc : accounts) {
            if (acc.accno == acc_no) {
                cout << "Name: " << acc.details() << ", Balance: $" << acc.bal() << endl;
                return;
            }
        }
        cout << "Account not found." << endl;
        getchar();
    }
};

int main() {
    int choice;
    Bank bank;
    while (true) {
        cout << "1. Create Account" << endl;
        cout << "2. Deposit Money" << endl;
        cout << "3. Display Details" << endl;
        cout << "4. Exit" << endl;
        cin >> choice;
        switch (choice) {
            case 1: {
                int acc_no;
                string name;
                cout << "Enter Account Number: ";
                cin >> acc_no;
                cout << "Enter Account User Name: ";
                cin >> name;
                int r = bank.create_account(acc_no,name);
                if(r){
                    bank.display_details(acc_no);
                } else {
                    cout<<"Account already exist....! \n";
                }
                break;
            }
            case 2: {
                int acc_no;
                float money;
                cout << "Enter Account Number: ";
                cin >> acc_no;
                cout << "Enter Amount to Deposit: $";
                cin >> money;
                bank.deposit(acc_no, money);
                getchar();
                break;
            }
            case 3: {
                int acc_no;
                cout << "Enter Account Number to Display Details: ";
                cin >> acc_no;
                bank.display_details(acc_no);
                break;
            }
            case 4: {
                return 0;
            }
            default : cout<<"Enter the valid option.......! \n";
        }
    }
}


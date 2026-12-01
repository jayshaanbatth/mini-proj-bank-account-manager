#include <iostream>

using namespace std;

void deposit (int* ptr);
void withdraw (int* ptr);
void switchAccount (int*& ptr, int& account1, int& account2, int& currAccount);
void displayAccounts (const int& account1, const int& account2);

int main() {

    int account1 = 0;
    int account2 = 0;
    int curAccount = 1;

    int* ptr = &account1;

    int userInput = 0;

    cout << "===== Bank Account Manager =====" << endl;
    cout << "Welcome to the Mock Bank Account Manager." << endl;
    cout << "You currently have - 2 - accounts open." << endl;

    do {

        cout << "\nAccountID: " << curAccount << endl;
        cout << "Current Balance: " << *ptr << endl;

        cout << "\n1. Deposit Money\n2. Withdraw Money\n3. Switch Account\n4. Display Both Balances\n5. Exit\n" << endl;
        cout << "Enter Choice: ";
        cin >> userInput;
        cout << endl;

        if (userInput == 1) {

            deposit(ptr);

        } else if (userInput == 2) {

            withdraw(ptr);

        } else if (userInput == 3) {

            switchAccount(ptr, account1, account2, curAccount);

        } else if (userInput == 4) {

            displayAccounts(account1, account2);

        }

    } while (userInput != 5);

    return 0;   

}

void deposit (int* ptr) {

    int depositAmount = -1;

    while (depositAmount < 0) {

        cout << "Enter Deposit Amount: ";
        cin >> depositAmount;

    }
    
    *ptr += depositAmount;

    cout << "Deposit Successful!" << endl;

    cout << "New Balance: $" << *ptr <<  endl;

}

void withdraw (int* ptr) {

    int withdrawAmount = -1;

    if (*ptr > 0) {

        cout << "Enter Withdraw Amount: ";
        cin >> withdrawAmount;

        while (withdrawAmount < 0 || withdrawAmount > *ptr) {

            cout << "\nINVALID AMOUNT" << endl;
            cout << "Enter Withdraw Amount: ";
            cin >> withdrawAmount;

        }   

        *ptr -= withdrawAmount;

        cout << "Withdraw Successful!" << endl;

        cout << "New Balance: $" << *ptr <<  endl;

    } else {

        cout << "PLEASE ADD FUNDS BEFORE WITHDRAWING!" << endl;

    }

    


}

void switchAccount (int*& ptr, int& account1, int& account2, int& currAccount) {

        if (currAccount == 1) {

            ptr = &account2;
            currAccount = 2;

        } else {

            ptr = &account1;
            currAccount = 1;

        }

        cout << "Your account has been switched to " << currAccount << endl;

}

void displayAccounts (const int& account1, const int& account2) {

    cout << "Account 1: $" << account1 << endl;
    cout << "Account 2: $" << account2 << endl;

}
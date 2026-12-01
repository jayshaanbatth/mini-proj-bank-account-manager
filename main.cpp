#include <iostream>

using namespace std;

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



        } else if (userInput == 2) {



        } else if (userInput == 3) {



        } else if (userInput == 4) {



        }

    } while (userInput < 1 || userInput > 5);

    return 0;   

}


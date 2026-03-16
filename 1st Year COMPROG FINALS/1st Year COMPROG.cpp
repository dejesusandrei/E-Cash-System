#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {

    string userName;
    string userPhone;
    int userPin;
    int Pin = 123456;
    int balance = 0;

    // Default PIN info
    cout << "=========================================" << endl;
    cout << "         WELCOME TO E-CASH SYSTEM        " << endl;
    cout << "=========================================" << endl;
    cout << "NOTE: Your default PIN is: 123456" << endl;
    cout << "-----------------------------------------" << endl;
    cout << "Your current balance:        P " << balance << endl;
    cout << endl;
    cout << "=========================================" << endl;
    cout << "       LOG IN TO YOUR E-CASH ACCOUNT     " << endl;
    cout << "=========================================" << endl;

    // Enter your name
    cout << "Enter your full name: ";
    getline(cin, userName);

    // Enter your phone number
    do
    {
        cout << "Enter your phone number: ";
        getline(cin, userPhone);
        bool validPhone = true;

        // ichecheck nya if may nasamang char sa input ni user
        for (char c : userPhone) {
            if (!isdigit(c)) {
                validPhone = false;
                break;
            }
        }
        if (!validPhone) {
            cout << "Invalid input. Numbers only" << endl;
        }
        else {
            break; // para mag stop ang loop
        }

    } while (true);


    // PIN authentication loop
    int attempts = 0;
    do
    {
        cout << "Please enter your 6-digit PIN: ";
        cin >> userPin;

        // If condition, Kung tama or mali ang nilagay na pin
        if (userPin == Pin) {
            cout << endl;
            cout << "=========================================" << endl;
            cout << "      LOGIN SUCCESSFUL - WELCOME " << userName << "!" << endl;
            cout << "=========================================" << endl;
            cout << "Enter initial deposit amount: P ";
            cin >> balance;
            break;
        }
        else {
            cout << "Incorrect PIN. Please try again." << endl;
            attempts++;
        }
    } while (attempts < 3);

    // Pag naka 3 wrong attempts na
    if (attempts == 3) {
        cout << "You've entered an incorrect PIN too many times." << endl;
        cout << "Exiting the system for your security." << endl;
        return 0;
    }

    cout << endl;

    int choice;
    char addAnother;
    float totalCashIn = 0;
    float totalCashOut = 0;

    // Menu
    do
    {
        cout << " =============== E-CASH MENU =============" << endl;
        cout << "  [1] Check Balance" << endl;
        cout << "  [2] Cash In" << endl;
        cout << "  [3] Cash Out" << endl;
        cout << "  [4] Account Information" << endl;
        cout << "  [5] Exit" << endl;
        cout << "=========================================" << endl;

        // titingnan kung tama ang nilagay na option. If hindi loop ulit sa option
        do
        {
            cout << "Please select an option (1-5): ";
            cin >> choice;

            // pag tama ang option na nilagay dito naman mapupunta
            switch (choice)
            {
            case 1:
                cout << "============= ACCOUNT BALANCE ============" << endl;
                cout << " Account Name   : " << userName << endl;
                cout << " Current Balance: P " << balance << endl;
                cout << "==========================================" << endl;
                break;

            case 2:
            {
                float cashIn;
                cout << " ================ CASH IN ==================" << endl;
                // titingnan kung tama ba ang nilagay na amount. If hindi loop ulit sa input amount
                do
                {
                    cout << "Input amount to cash in: P ";
                    cin >> cashIn;

                    if (cashIn > 0) {
                        balance += cashIn;
                        totalCashIn += cashIn;
                        cout << "------------------------------------------" << endl;
                        cout << "Cash In Successful!" << endl;
                        cout << " New Balance:         P " << balance << endl;
                        cout << "==========================================" << endl;
                    }
                    else {
                        cout << "Invalid amount. Please try again." << endl;
                    }
                } while (cashIn <= 0);
                break;
            }

            case 3:
            {
                float cashOut;
                cout << " ================ CASH OUT =================" << endl;
                // titingnan kung sufficient ba ang cashout ni user. If hindi loop ulit sa input amount
                do
                {
                    cout << "Input amount to cash out: P ";
                    cin >> cashOut;

                    if (cashOut <= balance) {
                        balance -= cashOut;
                        totalCashOut += cashOut;
                        cout << "------------------------------------------" << endl;
                        cout << "Cash Out Successful!" << endl;
                        cout << " Remaining Balance:    P " << balance << endl;
                        cout << "==========================================" << endl;
                        break;
                    }
                    else {
                        cout << "Insufficient balance. Try a lower amount." << endl;
                    }
                } while (cashOut > balance);
                break;
            }

            case 4:
                cout << " ============ ACCOUNT INFORMATION ==========" << endl;
                cout << " Name         : " << userName << endl;
                cout << " Phone Number : " << userPhone << endl;
                cout << " PIN          : " << userPin << endl;
                cout << " Balance      : P " << balance << endl;
                cout << "==========================================" << endl;
                break;

            case 5:
            {
                cout << "=============  EXIT SYSTEM  ==============" << endl;
                cout << "  SESSION  SUMMARY  -  E-CASH , " << endl;
                cout << "==========================================" << endl;
                cout << "Name: " << userName << endl;
                cout << "Phone Number: " << userPhone << endl;
                cout << "Final Balance: " << balance << endl;
                cout << "Total Cash In: " << totalCashIn << endl;
                cout << "Total Cash Out: " << totalCashOut << endl;
                cout << "---------------------------------------" << endl;
                cout << "  THANK YOU FOR USING E-CASH, " << userName << "!" << endl;
                cout << "      Have a safe and great day!" << endl;
                cout << "==========================================" << endl;
                return 0;
                break;
            }

            default:
                cout << "Invalid option. Please choose between 1 and 5." << endl;
                break;

            }
        } while (choice < 1 || choice > 5); // para sa loop ng option

        // kada pindot mo sa menu namin tatanungin ka if want mo ituloy ang transaction
        cout << "Would you like to perform another transaction? ( y / n ): ";
        cin >> addAnother;

        if (addAnother == 'n' || addAnother == 'N')
        {
            cout << endl;
            cout << "==========================================" << endl;
            cout << "  SESSION  SUMMARY  -  E-CASH  " << endl;
            cout << "==========================================" << endl;
            cout << "Name: " << userName << endl;
            cout << "Phone Number: " << userPhone << endl;
            cout << "Final Balance: " << balance << endl;
            cout << "Total Cash In: " << totalCashIn << endl;
            cout << "Total Cash Out: " << totalCashOut << endl;
            cout << "---------------------------------------" << endl;
            cout << "  THANK YOU FOR USING E-CASH, " << userName << "!" << endl;
            cout << "      Have a safe and great day!" << endl;
            cout << "==========================================" << endl;
            return 0;
        }

        cout << endl;

    } while (choice != 5); // para sa loop ng menu 

    return 0;
}
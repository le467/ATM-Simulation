// ATM_ Simulation.cpp : This file contains the 'main' function. Program execution begins and ends there.
#include <iostream>
using namespace std;

int main()
{
    int choice;
    double balance = 1000.0;
    double amount;

    do
    {
        cout << " ==== ATM Menu ==== " << endl;

        cout << " (1) Deposit Money " << endl;
        cout << " (2) Withdraw Money " << endl;
        cout << " (3) Check Money Balance " << endl;
        cout << " (4) Exit " << endl;

        cout << " Enter Your Choice " << endl;
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << " Enter amount to deposit. " << endl;
            cin >> amount;
            balance = balance + amount;
            cout << " Deposited $ " << amount << endl << endl;
            cout << " Current Balance : $ " << balance  << endl << endl;
        }
        break;

        case 2:
        {
            cout << " Enter withdraw amount. " << endl;
            cin >> amount;
            if (amount > balance)
            {
                cout << " Insufficient balance ! " << endl << endl;
            }

            else
            {
                balance = balance - amount;
                cout << " Withdrawn $ " << amount << endl << endl;
                cout << " Current Balance : $ " << balance  << endl << endl;
            }

        }
        break;

        case 3:
        {
            cout << " Current Balance : $ " << balance << endl << endl ;
        }
        break;

        case 4:
        {
            cout << " Exiting ... Thank you for using ATM " << endl << endl;
        }
        break;

        default:
        {
            cout << " Invalid choice, try again. " << endl;
        }

        }


    } while (choice != 4);

    return 0;
}
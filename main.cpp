#include <iostream>
using namespace std;

int main()
{
    int Months;
    float Annual_TaxRate;
    float Balance;


    cout << "Enter annual tax deduction rate (in percentage): ";
    cin >> Annual_TaxRate;

    cout << "Enter initial  balance: ";
    cin >> Balance;

    cout << "Enter total  months: ";
    cin >> Months;


    float Deposits[100];
    float Withdrawals[100];
    float Taxes[100];


    float Total_Deposits = 0;
    float Total_Withdrawals = 0;
    float Total_Tax = 0;


    float Monthly_TaxRate = Annual_TaxRate / 12 / 100;


    for (int i = 0; i < Months; i++)
    {
        cout << "\nMonth " << i + 1 << endl;

        do
        {
            cout << "Enter deposit amount: ";
            cin >> Deposits[i];

            if (Deposits[i] < 0)
                cout << "Deposit cannot be negative. Try again.\n";
        } while (Deposits[i] < 0);

        Balance += Deposits[i];
        Total_Deposits += Deposits[i];

        do
        {
            cout << "Enter withdrawal amount: ";
            cin >> Withdrawals[i];

            if (Withdrawals[i] < 0)
                cout << "Withdrawal cannot be negative. Try again.\n";
        } while (Withdrawals[i] < 0);

        Balance -= Withdrawals[i];
        Total_Withdrawals += Withdrawals[i];

        Taxes[i] = Balance * Monthly_TaxRate;
        Balance -= Taxes[i];
        Total_Tax += Taxes[i];

        cout << "Tax deducted this month: " << Taxes[i] << endl;
        cout << "Balance after month " << i + 1 << ": " << Balance << endl;
    }


    cout << "\n----- Account Summary -----" << endl;
    cout << "Final Balance: " << Balance << endl;
    cout << "Total Deposited: " << Total_Deposits << endl;
    cout << "Total Withdrawn: " << Total_Withdrawals << endl;
    cout << "Total Tax Deducted: " << Total_Tax << endl;

    return 0;
}
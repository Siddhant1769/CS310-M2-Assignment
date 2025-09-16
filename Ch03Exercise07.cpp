#include <iostream>
#include <iomanip>
#include <locale>
using namespace std;

int main() {
    double netBalance, payment, monthlyInterestRate;
    int d1, d2;

    // Input
    cout << "Enter net balance: ";
    cin >> netBalance;

    cout << "Enter payment: ";
    cin >> payment;

    cout << "Enter number of days in billing cycle (d1): ";
    cin >> d1;

    cout << "Enter number of days payment is made before billing cycle (d2): ";
    cin >> d2;

    cout << "Enter monthly interest rate (e.g. 0.0152): ";
    cin >> monthlyInterestRate;

    // Calculation
    double averageDailyBalance = (netBalance * d1 - payment * d2) / d1;
    double interest = averageDailyBalance * monthlyInterestRate;

    // Output formatting
    cout << fixed << setprecision(2);   // 2 decimal places
    locale loc("");                     // system locale for thousands separator
    cout.imbue(loc);

    cout << "\nAverage Daily Balance: $" << averageDailyBalance << endl;
    cout << "Interest on unpaid balance: $" << interest << endl;

    return 0;
}

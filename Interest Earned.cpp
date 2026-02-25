#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main()
{
    double principal;
    double rate;
    int timesCompounded;

    cout << "Enter the principal amount: ";
    cin >> principal;

    cout << "Enter the interest rate (in percent): ";
    cin >> rate;

    cout << "Enter the number of times compounded per year: ";
    cin >> timesCompounded;

    double decimalRate = rate / 100.0;
    double amount = principal * pow((1 + decimalRate / timesCompounded), timesCompounded);
    double interestEarned = amount - principal;

    cout << fixed << setprecision(2);
    cout << "\nInterest Rate: " << rate << "%" << endl;
    cout << "Times Compounded: " << timesCompounded << endl;
    cout << "Principal: $" << principal << endl;
    cout << "Interest: $" << interestEarned << endl;
    cout << "Amount in Savings: $" << amount << endl;

    return 0;
}


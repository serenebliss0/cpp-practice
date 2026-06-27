#include <iostream>
using namespace std;

double simpleInterest(double accountBalance, double interestRate, int numberOfYears) {
//prt/100

return accountBalance += ((accountBalance * interestRate * numberOfYears) /100);
}

int main()
{
    int numberOfYears = 1;

    cout << "Enter your account balance\t";
    double accountBalance = 0;
    cin >> accountBalance;

    cout << "Enter your interest rate\t";
    double interestRate = 0;
    cin >> interestRate;

    double finalBalance = simpleInterest(accountBalance, interestRate, numberOfYears);

    cout << "Balance after one year\t" << finalBalance << endl;

    accountBalance = finalBalance;
    //numberOfYears += 1;

    double secondYearBalance = simpleInterest(accountBalance, interestRate, numberOfYears);
    cout << "Balance after two years\t" << secondYearBalance << endl;
    
}
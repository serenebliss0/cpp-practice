#include <iostream>

using namespace std;

#define TAX 0.06
int main()
{

    double purchaseAmount;

    cout << "Enter purchase amount\t";
    cin >> purchaseAmount;

    double tax = purchaseAmount * TAX;
    cout << "Sales tax is " << static_cast<int>(tax*100) / 100.0;
}
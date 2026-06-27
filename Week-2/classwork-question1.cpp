#include <iostream>
using namespace std;

int main()
{
    cout << "Enter a number\t";
    int number;
    cin >> number;

    if (number % 5 == 0)
    {
        cout << "HiFive";
    }
    if(number % 2 == 0)
    {
        cout << "HiEven";
    }
}
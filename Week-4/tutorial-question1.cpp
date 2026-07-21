#include <iostream>

using namespace std;

inline int sum(int num1, int num2){
    return num1 + num2;
}

int main(){

    int num1 = 0; int num2 = 0;

    cout << "Enter number 1" << '\n';
    cin >> num1;

    cout << "Enter number 2" << '\n';
    cin >> num2;

    cout << "The sum of " << num1 << " and " << num2 << " is " << "\n" << sum(num1, num2);
}
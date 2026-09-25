#include <iostream>

using namespace std;

    
long long factorial(long long n) {
    return (n <= 1) ? 1 : n * factorial(n - 1);
}

int main(){
    cout << "Enter a number" << '\n';
    long long number;

    cin >> number;

    (number <= 20) ? cout << number << " factorial is " << factorial(number) : cout << "Your number is too big";
}
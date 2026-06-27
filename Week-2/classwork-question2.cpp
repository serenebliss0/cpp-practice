#include <iostream>
using namespace std;

int main() {
    cout << "How old are you\t";
    uint8_t age;
    cin >> age;

    if (age >= 18)
    {
        cout << "You are an adult";
    }
    else{
        cout << "You are NOT an adult";
    }
}
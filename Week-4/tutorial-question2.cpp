#include <iostream>

using namespace std;

inline int square(int num1){
    return num1 * num1;
}

int main(){
    int num = 0;

    cout << "Enter a number" << endl;
    cin >> num;

    cout << "The square of " << num << " is " << square(num);
}
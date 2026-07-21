#include <iostream>

using namespace std;

void printSum(int num1, int num2){
    cout << "The sum is " << num1 + num2 << '\n';
}

int main(){
    printSum(9,10);
    printSum(10,10);
    printSum(100, 115);

    return 0;
}
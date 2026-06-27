#include <iostream>
#include <ctime>
#include <cstdlib>
#include <utility>
using namespace std;

int main() {

srand(time(0));
int number1 = rand() % 10;
int number2 = rand() % 10;

if (number1 < number2){
std::swap(number1, number2);
}

cout << "What is number 1 minus number 2\t";
int userNumber;
cin >> userNumber;


if (userNumber==number1 - number2){
    cout << "You are correct!";
}
else{
    cout << "Number 1 was \t" << number1;
    cout << "Number 2 was \t " << number2;
    cout << "You are not correct!";
}

}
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

bool correctGuess = false;

while (correctGuess == false){

if (userNumber==number1 - number2){
    cout << "You are correct!";
    correctGuess = true;
}
else{
    cout << "\nTry again\n";
    cin >> userNumber;
}

}

}
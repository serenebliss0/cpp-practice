#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));       // Seed once with the time
    rand();               // Any random integer

    //rand() % 10 returns 0-9. +1 becomes 1-10
    cout<<rand() % 10 << "\n";         // 0-9
    cout<<rand() % 10 + 1<< "\n";         // 1-10
    cout<< rand() % 6 + 1 << "\n";         // Dice
    cout << rand() % 100 + 1 << "\n";        // 1-100

}
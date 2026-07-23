#include <iostream>
#include <ctime>
#include <cstdlib>
#include <algorithm>

using namespace std;

int generateRandom(){
    srand(time(0));
    return rand() % 6 + 1;
}

int main(){
    int counter = 0;
    int guess[10000];

    for (int i = 0; i < 10000; i++){
        guess[i] = generateRandom();
    }
}
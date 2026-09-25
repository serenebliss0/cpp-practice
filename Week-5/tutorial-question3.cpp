#include <iostream>
#include <ctime>
#include <cstdlib>
#include <algorithm>

using namespace std;

int generateRandom(){
    return rand() % 6 + 1;
}

int main(){
    srand(time(0));

    int occurrences[6] = {0};

    for (int i = 0; i < 10000; i++){
        int roll = generateRandom();

        occurrences[roll-1]++;
    }

    for (int i = 0; i < 6; i++){
        cout << "Value " << i+ 1 << ": " << occurrences[i] << endl;
    }


}
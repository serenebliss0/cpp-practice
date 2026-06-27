#include <iostream>

using namespace std;

int main() {
    int i = 1;
    int j;
    cout << i << "\n";

    //pre-increment increments the value first then returns it
    j = ++i;
    cout << j << "\n";


    //post-increment returns the value THEN imcrements
    int k = i++;
    cout << k << "\n";

    //i is now 3
    cout << i << "\n";
    
}
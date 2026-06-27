#include <iostream>

using namespace std;

int a = 4;
int b = 5;

int main() {

    {
        int a = 7;
        int b = 67;

        cout << "Inside block" << " a\t" << a <<endl <<  " b\t" << b << endl;
    }

    cout << "Outside block" << " a\t" << a <<endl <<  " b\t" << b << endl;

    return 0;
}
#include <iostream>

using namespace std;



void increment (int &n)
{
    n++;
    cout << "Value inside function " << n <<endl;
}

int main(){
    int x = 1;
    cout << "Value before function call " << x << endl;
    increment(x); //the function modifies the same variable instead of a copy
    cout << "Value after call" << x << endl;

    return 0;
}


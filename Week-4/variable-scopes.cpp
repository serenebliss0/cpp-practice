#include <iostream>

using namespace std;

void t1();
void t2();

int main()
{
    t1();
    t2();

    return 0;
}

int y; // y is a global variable

void t1()
{
    int x = 1;
    cout << "x is " << x << endl;
    cout << "y is " << y << endl; //y is accessible within this scope
}

void t2()
{
    int x = 1;
    cout << "x is " << x << endl;
    cout << "y is " << y << endl;
}
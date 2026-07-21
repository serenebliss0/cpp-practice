#include <iostream>

using namespace std;

void t1();
void t2();

int main()
{
    t1();
    t1();

    return 0;
}


void t1()
{
    static int x = 1; //x now permanently exists during the program's lifetime
    int y = 1; // this will reset everytime the func is called
    x++;
    y++;

    cout << "x is " << x << endl;
    cout << "y is " << y << endl; 
}


#include <iostream>

using namespace std;

int main() {

    cout << "Enter the radius of your circle" << endl;
    double radius = 0.0;
    cin >> radius;

    double area = 3.14 * radius * radius;

    cout << "The radius of your circle is " << area << endl;

    return 0;
}
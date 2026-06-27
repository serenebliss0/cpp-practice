#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.1415926536;

double circumference(double radius) {

    return 2 * PI * radius;
}

//constexprs are known at compile time
constexpr double square(double number) {
    return number * number;
}

int main() {
double circ1 = circumference(23);
cout << circ1;

constexpr double max1 = square(23);
constexpr double max2 = square(12);
}




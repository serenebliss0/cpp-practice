#include <iostream>

using namespace std;

constexpr double PI = 3.1415926536;

class Circle{
    public:
        double radius;

        Circle();

        Circle(double);

        double getArea();

};
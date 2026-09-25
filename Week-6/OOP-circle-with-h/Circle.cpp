#include "Circle.h"

//construct a default object
Circle::Circle(){
    radius = 1;
}

//construct a circle object

Circle::Circle(double newRadius){
    radius = newRadius;
}

double Circle::getArea(){
    return radius * radius * PI;
}
#include <iostream>

using namespace std;

//method overloading
int max(int num1, int num2) {
    if (num1 > num2){
        return num1;
    }
    else if (num2 > num1){
        return num2;
    }
    else
    {return num1;}
}

double max (double num1, double num2) {
    if (num1 > num2){
        return num1;
    }
    else if (num2 > num1){
        return num2;
    }
    else
    {return num1;}
}

    double max(double num1, double num2, double num3) {
        double maximum = num1;
    
        if (num2 > maximum) {
            maximum = num2;
        }
    
        if (num3 > maximum) {
            maximum = num3;
        }
    
        return maximum;
    }

int main()
{ 
    // Invoke the max function with int parameters 
    cout << "The maximum between 3 and 4 is " << max(3, 4) << endl; 
    // Invoke the max function with the double parameters 
    cout << "The maximum between 3.0 and 5.4 is " << max(5.4, 3.0) << endl; 
    // Invoke the max function with three double parameters
    cout << "The maximum between 3.0, 5.4, and 10.4 is " << max(3.0, 10.4, 5.14) << endl; 

    cout << "The maximum between 3.0 and 3.0 is " << max(3.0, 3.0) << endl; 
    
    return 0;

}
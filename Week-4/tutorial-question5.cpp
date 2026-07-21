#include <iostream>
#include <cmath>

using namespace std;

double calculatePi(int num1){
    double total = 0.0;

    for (int i= 1; i <= num1 ; i++){
        total += 1.0 / (i * i);
    };

    return std::sqrt(6 * total);
}

void printCalculatePi(){
    cout << "n\t\t\tf(n)\n";

    for (int i = 0; i <=20; i += 2){
        cout << i << "\t\t\t"<< calculatePi(i) << '\n';
    };
}
int main()
{
    cout << calculatePi(2.0) << '\n';
    printCalculatePi();
}
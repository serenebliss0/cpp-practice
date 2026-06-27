//
//TODO:
//Sales Tax Calculator: Ask the user for the total
// purchase amount and compute the
// sales tax at 6%.

#include <iostream>
using namespace std;

#define TAX 6/100

double salesTax(double price) {
    return price += (price*TAX);
}

int main() {
    cout << "What is the total price?" << "\t";
    double totalPrice = 0;
    cin >> totalPrice;

    double finalPrice = salesTax(totalPrice);

    cout << "The final price is " << finalPrice << endl;
}
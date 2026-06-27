#include <iostream>
#include <vector>
using namespace std;

int main() {
    std::vector<int> positiveNumbers;
    std::vector<int> negativeNumbers;

    int currentNumber = 1;

    int sumOfPositives = 0;
    int sumOfNegatives = 0;

    while (true){
        if (currentNumber != 0){
        cout << "Enter as many numbers as you need. To exit, type '0' then enter\n";
        cin >> currentNumber;

        if(currentNumber<0){
            //negative
            negativeNumbers.push_back(currentNumber);
        }
        else if (currentNumber > 0){
            positiveNumbers.push_back(currentNumber);
        }

        }

        else{
            cout << "Number of positive numbers\t" << positiveNumbers.size() << "\n";
            cout << "Number of negative numbers\t" << negativeNumbers.size() << "\n";

            for (int i = 0; i < positiveNumbers.size(); i++)
            {
                sumOfPositives+= positiveNumbers[i];
            }

            for (int j = 0; j < negativeNumbers.size(); j++)
            {
                sumOfNegatives += negativeNumbers[j];
            }

            cout << "Sum of positive numbers\t" << sumOfPositives << "\n";
            cout << "Sum of negative numbers\t" << sumOfNegatives << "\n";

            if (!positiveNumbers.empty()) {
                cout << "Average of positive numbers\t" << static_cast<double>(sumOfPositives / positiveNumbers.size()) << "\n";
            }
            else {
                cout << "No positive numbers entered.\n";
            }

            if (!negativeNumbers.empty()) {
                cout << "Average of negative numbers\t" << static_cast<double>(sumOfNegatives) / negativeNumbers.size() << "\n";

            }
            else {
                cout << "No negative numbers entered." << endl;
            }

            
            break;
        }

    }

}

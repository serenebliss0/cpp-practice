#include <iostream>
using namespace std;

int main(){
    cout << "Enter a year\n";
    uint16_t userYear;
    cin >> userYear;

    switch (userYear % 12)
    {
    case 0: cout << userYear << " is the year of the " << "monkey"; break;
    case 1: cout << userYear << " is the year of the " << "rooster"; break;
    case 2: cout << userYear << " is the year of the " << "dog"; break;
    case 3: cout << userYear << " is the year of the " << "pig"; break;
    case 4: cout << userYear << " is the year of the " << "rat"; break;
    case 5: cout << userYear << " is the year of the " << "ox"; break;
    case 6: cout << userYear << " is the year of the " << "tiger"; break;
    case 7: cout << userYear << " is the year of the " << "rabbit"; break;
    case 8: cout << userYear << " is the year of the " << "dragon"; break;
    case 9: cout << userYear << " is the year of the " << "snake"; break;
    case 10: cout << userYear << " is the year of the " << "horse"; break;
    case 11: cout << userYear << " is the year of the " << "sheep"; break;

    default:
    cout << "Your year does not have a zodiac sign";
        break;
    }
}
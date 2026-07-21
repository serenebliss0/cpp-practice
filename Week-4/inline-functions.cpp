#include <iostream>

using namespace std;

inline void infoDisplay(int yearOfAdmission, string name = "Steve"){
    cout << "Length of  " << name << "is " << name.length() << '\n';
    cout << "Admitted year: " << yearOfAdmission<< '\n';
}

int main()
{
    string name = "Jemimah"; int admissionYear = 2009;
    infoDisplay(admissionYear);
    cout << '\n';
    infoDisplay(admissionYear, name);

}
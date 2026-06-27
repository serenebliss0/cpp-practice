#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    cout << "Multiplication table";
    cout << "------------------------------\n";

    for(int row = 1; row <= 12; row++){
        // cout << setw(3) << row;
        cout << setw(3) << row << " | ";

        for(int col = 1; col <=12; col++){
            // cout << col << " | ";
            cout << setw(3) << row * col;
        }
        cout << "\n";

    }

}
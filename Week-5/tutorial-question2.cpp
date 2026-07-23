#include <iostream>
#include <vector>

using namespace std;

int main(){
    int numberOfStudents = 0;
    cout << "Enter the number of students:  ";
    cin >> numberOfStudents;
    
    vector <int> studentScores(numberOfStudents);

    for (auto& score : studentScores){
        cin >> score;
    }

    int max;

    for (auto number : studentScores){
            if (number > max)
                max = number;            
        };

    for (int i = 0; i < numberOfStudents; i++){

        if (studentScores[i] >= max - 10)
            cout << "Student " << i << " score is " << studentScores[i] << " and grade is " << "A" << '\n';
        else if (studentScores[i] >= max - 20)
            cout << "Student " << i << " score is " << studentScores[i] << " and grade is " << "B" << '\n';
        else if (studentScores[i] >= max - 30)
            cout << "Student " << i << " score is " << studentScores[i] << " and grade is " << "C" << '\n';
        else if (studentScores[i] >= max - 40)
            cout << "Student " << i << " score is " << studentScores[i] << " and grade is " << "D" << '\n';
        else{
        cout << "Student " << i << " score is " << studentScores[i] << " and grade is " << "F" << '\n';
        }
    };

    }

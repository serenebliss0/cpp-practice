#include <iostream>

using namespace std;

void printArray(float list[], int size){
    /*
        when you write:
        void printArray(float list[], int size){
        C++ treats the array param like
        void printArray(float* list[], int size){
        So inside this function, list is just a pointer to the first element
        It doesn't know how many other elements are inside!
        That's why we need the size param
    */
    for (int i = 0; i < size; i++)
        cout << list[i] << '\t';
}

int main()
{
    float scores[10] = {35.0, 88.5, 76.0, 77.0, 80.0, 92.0, 58.0, 45.5, 67.5, 84.0};
    scores[0]++ ; //increments [0] by 10x
    printArray(scores, 10);

}
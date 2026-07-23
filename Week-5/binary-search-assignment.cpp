#include <iostream>
#include <algorithm>

using namespace std;

int binarySearch(int array[], int arraySize, int value){
    int low = 0;
    int mid;
    int high = arraySize -1;

    while (low <= high){
        mid = low + (high - low) / 2;

        if (array[mid] == value){
            return mid;
        }
        else if (array[mid] < value)
        {
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }

    
    return -1;
}

int main(){
    const int size = 10;

    int numbers[] = {2,3,4,5,6,7,8,9,10};

    std::sort(numbers, numbers + 10);

    int value = 5;

    int pos = binarySearch(numbers, size, 5);

    cout << "The position of " << value << " is " << pos << endl;
}
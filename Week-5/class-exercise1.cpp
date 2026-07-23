#include <iostream>
// #include <algorithm>

using namespace std;

int main(){
    int array[8] = {2,3,4,5,1,2,3,0};

    int max = array[0];
    int min = array[0];

    // std::sort(array, array+8);

    for(int i = 0; i < (sizeof(array) / sizeof(array[0])); i++){
        // array[i] > array[i+1] ? max = array[i+1] : max = array[i];

        if (array[i] > max)
            max = array[i];
        
            if (array[i] < min)
                min = i;
    };

    cout << "The largest element is " << max << '\n';
    cout << "The index of the smallest is " << min << endl;
}
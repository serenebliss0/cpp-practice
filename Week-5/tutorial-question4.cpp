#include <iostream>
#include <vector>

using namespace std;

//TODO:
/*
Write the following function that merges two sorted lists 
(list1 and list2) into a new sorted list -> list3):
void merge(const int list1[], int size1, const int list2[], int size2, int list3[])
For example, when we merge {2, 3, 8, 10} and {1, 7, 9, 11, 13}, 
we should get: {1, 2, 3, 7, 8, 10, 11, 13}.
*/

/// @brief Merges two arrays and returns a third with the result sorted
/// @param list1 
/// @param size1 
/// @param list2 
/// @param size2 
vector <int> merge(const int list1[], int size1, const int list2[], int size2){

    vector<int> result;

    int i = 0;
    int j = 0;

    while (i < size1 && j  < size2){

        if(list1[i] < list2[j]){
            result.push_back(list1[i]);
            i++;
        }
        else{
            result.push_back(list2[j]);
            j++;
        }
    }

    while (i < size1) {
        result.push_back(list1[i]);
        i++;
    }

    // Add remaining elements from list2
    while (j < size2) {
        result.push_back(list2[j]);
        j++;
    }

    return result;
}

int main(){

    int list1[] = {10, 20, 30, 40, 50, 60};
    int list2[] = {50, 60, 70, 80, 90};

    int size1 = sizeof(list1) / sizeof(list1[0]);
    int size2 = sizeof(list2) / sizeof(list2[0]);

    vector <int> result = merge(list1, size1, list2, size2);

    for (auto num: result){
        cout << num << " ";
    }

}
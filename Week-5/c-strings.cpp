#include <iostream>
#include <cstring>

using namespace std;

int main(){

    /*
    A c-string is a character array that ends with the null terminator '/0'
    */

    char city[7] = "Dallas"; // c-string

    //length of string
    cout << strlen(city); //returns len of chars before /0

    //copying strings
    char source[] = "Hello";
    char destination[20];

    strcpy(destination, source); //copies source into destination
    //The destination must have enough space!!!

    //concatenate strings
    char first[20] = "Hello"; //acts as the destination
    char second[] = "World";

    strcat(first, second); //concatenates both and stores it in first

    cout << first;

    //compare strings
    char first1[] = "apple";
    char second2[] = "apple";

    if (strcmp(first1, second2) == 0){
        cout << "Strings are equal";
    }
    else if(strcmp(first, second) < 0){
        cout << "First comes before second";
    }
    //these mean the order they appear in the dictionary i guess?
    else if (strcmp(first, second) > 0){
        cout << "First comes after second";
    }
    else{
    }

    // Ascii to integer
    char text[] = "123";
    int number = atoi(text); //atoi- ascii to integer

    cout << number;

    //Ascii to float
    char text1[] = "3.14159";

    double number1 = atof(text1);

    cout <<number1;

    //there's also atol but im too lazy to type that

    //Integer to ascii
    int number3 = 123;
    char text3[10];

    itoa(number3, text3, 10); //converts number to base 10 and stores in text

    cout << itoa(number3, text3, 16); //converts number to base 16 and stores in text

}
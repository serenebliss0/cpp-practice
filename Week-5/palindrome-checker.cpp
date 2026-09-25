#include <iostream>
#include <algorithm>

using namespace std;

bool isPalindrome(string s){
    for (char &c : s) {
        c = tolower(c);
    }
    string reversed = s;
    reverse(reversed.begin(), reversed.end());

    return (s == reversed) ? true : false;
}   

int main(){
    cout << "Enter a word" << '\n';
    string word;
    cin >> word;

    (isPalindrome(word)) ? cout << "The word is a palindrome" : cout << " The word is not a palindrome";
} 
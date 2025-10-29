#include <iostream>
#include <string>
using namespace std;

int main() {
    string word, reversed;

    cout << "Enter a word: ";
    cin >> word;


    reversed = string(word.rbegin(), word.rend());

    if (word == reversed)
        cout << word << " is a palindrome." << endl;
    else
        cout << word << " is not a palindrome." << endl;

    return 0;
}

/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw4_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw4_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */
//sources used:
//https://www.geeksforgeeks.org/cpp/c-program-to-check-if-a-given-string-is-palindrome-or-not/
//https://www.geeksforgeeks.org/cpp/iswalnum-function-in-c-stl/ 
// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw4_1
 * Abstract: This program read a line of input removes non-alphanumeric characters and checking if its 
 * a palindrome using recursive function. It would return true or false based o the string.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/9/25
 */

#include <iostream>
#include <algorithm>
#include <string>
using namespace std;
bool isPalindrome(const string &str, int start, int end);
string RemoveSpecCharacters(const string &input);


int main() 
{
    string input;
    getline(cin, input);
    string SpecialChar = RemoveSpecCharacters(input);
    if (isPalindrome(SpecialChar, 0, SpecialChar.length() - 1)) {
        cout << "TRUE" << endl;
    } else {
        cout << "FALSE" << endl;
    }

    return 0;
}
bool isPalindrome(const string &str, int start, int end){
    if (start >= end) {
        return true;
    }
    if (str[start] != str[end]) {
        return false;
    }
    return isPalindrome(str, start + 1, end - 1);
}

string RemoveSpecCharacters(const string &input){
  string removeSpecial = "";
  for (size_t i = 0; i < input.length(); i++) {
    char c = input[i];
    if (isalnum(c)) {
        removeSpecial += toupper(c);
    }
  }
  return removeSpecial;
}




/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw2_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw2_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw2_1
 * Abstract: This program checks if two input strings are anagrams of each other.
 * ID: 5867
 * Name: David Martinez
 * Date: 09/18/2025
 */

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;
int main() 
{
string str1, str2;
getline(cin, str1);
getline(cin, str2);

// Convert both strings to uppercase
transform(str1.begin(), str1.end(), str1.begin(), ::toupper);
transform(str2.begin(), str2.end(), str2.begin(), ::toupper);

sort(str1.begin(), str1.end());
sort(str2.begin(), str2.end());

// Remove spaces from both strings
str1.erase(remove(str1.begin(), str1.end(), ' '), str1.end());
str2.erase(remove(str2.begin(), str2.end(), ' '), str2.end());

if(str1 == str2){
    cout << "ANAGRAM" << endl;
    // Count and print occurrences of each character (excluding spaces)
    int size = str1.length();
    for(int i = 0; i < size; ){
        if(str1[i] != ' '){
            int count = 1;
            int j = i + 1;
            while(j < size && str1[j] == str1[i]){
                count++;
                j++;
            }
            cout << str1[i] << ":" << count << endl;
            i = j;
        } else {
            i++;
        }
    }
}
else{
    cout << "NO ANAGRAM" << endl;
}
  return 0;
}
/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw2_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw2_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: h2_2
 * Abstract: This program generates all possible binary combinations for a given list of strings. With 
 * only valid inputs from 0 to 10 strings length.
 * ID: 5867
 * Name: David Martinez
 * Date: 09/18/2025
 */

#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
#include <string>
using namespace std;
string decToBinary(int n, int width);

int main() 
{
    vector<string> list1;
    int num;
    bool valid = false;
    cin >> num;
    if(num < 0 || num > 10){
        return 0;
    }
    // for loop to get input
    for(int i = 0; i < num; i++){
        string str;
        cin >> str;
        list1.push_back(str);
    }

    //for loop for 2^num
    for(int i = 0; i < pow(2,num); i++){
        string bin = decToBinary(i, num);
        cout << i << ":"<< bin << ":";

        // for loop to check each bit in bin
        for(int j = 0; j < num; j++){
            if(bin[j] == '1'){
                cout << list1[j] << " ";
                valid = true;
            }
        }
    
        
       if(!valid){
            cout << "EMPTY";
        }

        cout << endl;
    }


    return 0;
}
string decToBinary(int value, int width) {
    
    string bin = "";
    int n = value;

    // need to handle the case when width is 0
    if(width == 0) return "0";

    // convert to binary
    while (n > 0) {
        int bit = n % 2;
        bin.push_back('0' + bit); 
        n /= 2;
    }

    // add leading zeros if necessary
    while ((int)bin.length() < width) {
        bin.push_back('0'); 
    }

    reverse(bin.begin(), bin.end());

    return bin;
}

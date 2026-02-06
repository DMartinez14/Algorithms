/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw9_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw9_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
//Sources:
// https://www.w3schools.com/cpp/cpp_vectors.asp  
/*
 * Title: hw9_1
 * Abstract: This program reads a list of coin values and determines the maximum value
 * that can be collected without picking adjacent coins. 
 * ID: 5867
 * Name: David Martinez
 * Date: 12/10/2023
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() 
{
    int num;
    cin >> num;
    //reading numbers of coins
    vector<int> coins(num + 1);
    for (int i = 1; i <= num; i++) {
        cin >> coins[i];
    }

    vector<int> maxStack(num + 1);
    maxStack[0] = 0;
    if (num >= 1) maxStack[1] = coins[1];

    for (int i = 2; i <= num; i++) {
        maxStack[i] = max(maxStack[i - 1], maxStack[i - 2] + coins[i]);
    }

    vector<int> bestSet;
    int i = num;

    while (i >= 1) {
        if (i == 1) {
            if (maxStack[1] > 0)
                bestSet.push_back(1);
            break;
        }

        if (maxStack[i - 1] >= maxStack[i - 2] + coins[i]) {
            i = i - 1;
        } else {
            bestSet.push_back(i);
            i = i - 2;
        }
    }

    reverse(bestSet.begin(), bestSet.end());

    cout << "Best set:";
    for (size_t i = 0; i < bestSet.size(); i++) {
        cout << bestSet[i];
    }
    cout << "\n";

    cout << "Max value:" << maxStack[num] << endl;

    return 0;
}


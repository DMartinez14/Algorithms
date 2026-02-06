/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw1_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw1_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw1_2_in_
 * Abstract: Reads the ranges from the left and right and prints out their interaction and if no interastion is 
 * found then it will print out -1
 * ID: 5867
 * Name: David Martinez
 * Date: 9/12/25
 */

#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    
    int range;
    // Make sure user input is an int, not a string or other
    if (!(cin >> range)) return 0;
    // Make sure the number of ranges is valid
    if (range <= 0) { cout << -1 << "\n"; return 0; }
    
    int num1, num2;
    cin >> num1 >> num2;
    
    if (num1 > num2) swap(num1, num2);

    int Left = num1, Right = num2;

    for (int i = 1; i < range; i++) {
        cin >> num1 >> num2;
        if (num1 > num2) swap(num1, num2);
        Left = max(Left, num1);
        Right = min(Right, num2);
    }

    if (Left <= Right) {
        cout << Left << " " << Right << "\n";
    } else {
        cout << -1 << "\n";
    }

    return 0;
}
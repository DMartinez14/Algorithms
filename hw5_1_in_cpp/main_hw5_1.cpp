/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw5_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw5_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title:hw5_1
 * Abstract: This program reads a list of integers and performs two different swapping algorithms
 *  to rearrange the numbers such that all negative numbers come before positive numbers. 
 * The first algorithm processes the list from left to right, while the second processes it from right to left.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/16/2025
 */

#include <iostream>
#include <vector>
using namespace std;

void FirstSwap(vector<int>& numbers);
void SecondSwap(vector<int>& numbers);

int main() 
{
    int num;
    vector<int> numbers;
    cin >> num;
    numbers.resize(num);

    for (int i = 0; i < num; i++){
        cin >> numbers[i];
    }
    // Store original numbers for SecondSwap 
   vector<int> originalNumbers = numbers; 
    FirstSwap(numbers);
    // Store original numbers for SecondSwap 
    SecondSwap(originalNumbers); 
    

    return 0;
}

void FirstSwap(vector<int>& numbers) 
{
    int numSize = numbers.size();
    // loop both from left and right
    for(int i = 0; i < numSize; i++){
        for(int j =  numSize - 1; j > i; j--){
            if(numbers[j]< 0 && numbers[i] > 0)  {
                swap(numbers[i], numbers[j]);
            }
            
        }
    }
    for(int i = 0; i < numSize; i++) {
        cout << numbers[i] << " ";
    }

}
void SecondSwap(vector<int>& numbers) {
    int n = numbers.size();
     // loop from right to left
    for (int i = n - 1; i >= 0; i--) {
        for (int j = n - 1; j > i; j--) {
            // if right element is negative and left is positive swap
            if (numbers[j] < 0 && numbers[i] > 0) {
                swap(numbers[i], numbers[j]);
            }
        }
    }
    for (int i = 0; i < n; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;
}

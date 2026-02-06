/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw1_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw1_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw1_1_in_cpp
 * Abstract: Find the the closes number between the input of the user. So 
 * if user put 4 then user can input 4 numbers. Then after the program will 
 * sort then look for the shortest distence between each number. Such as 
 * if the user input 2,10,15,22,5, It will oupt put the min distance is 3 and the 
 * pair that had the min distance was 2,3.
 * ID: 5867
 * Name: David Martinez
 * Date: 09/11/25
 */

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int N;
    cin >> N;

    vector<int> nums(N);
    //Intakes the number of values base on what N is
    for (int i = 0; i < N; i++) {
        cin >> nums[i];
    }
    //Sorts the vector
    sort(nums.begin(), nums.end());

    int minDiff = nums[1] - nums[0];
    for (int i = 1; i < N - 1; i++) {
        minDiff = min(minDiff, nums[i + 1] - nums[i]);
    }

    cout << "Min Distance:" << minDiff << "\n";
    for (int i = 0; i < N - 1; i++) {
        if (nums[i + 1] - nums[i] == minDiff) {
            cout << "Pair:" << nums[i] << " " << nums[i + 1] << "\n";
        }
    }

    return 0;
}
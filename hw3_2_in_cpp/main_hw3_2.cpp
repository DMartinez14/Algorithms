/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw3_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw3_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw3_2
 * Abstract: This program calculates the difference between two time points given in 12-hour format.
 * ID: 5867
 * Name: David Martinez
 * Date: 9/25/2025
 */

#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int toSeconds(const vector<int>& t, const string& ampm);
string addZero(int x);

int main() {
    //Creating 2 vectors to compare times
    vector<int> time1(3), time2(3);
    char colon1, colon2, colon3;
    string ampm1, ampm2;
    //added the time into the vectors
    cin >> time1[0] >> colon1 >> time1[1] >> colon2 >> time1[2] >> colon3 >> ampm1;
    cin >> time2[0] >> colon1 >> time2[1] >> colon2 >> time2[2] >> colon3 >> ampm2;

    int t1 = toSeconds(time1, ampm1);
    int t2 = toSeconds(time2, ampm2);

    int diff = t2 - t1;
    if (diff <= 0) diff += 24 * 3600;
    
    int hours = diff / 3600;
    int minutes = (diff % 3600) / 60;
    int seconds = diff % 60;

    cout << addZero(hours) << ":" << addZero(minutes) << ":" << addZero(seconds) << endl;

    return 0;
}

int toSeconds(const vector<int>& t, const string& ampm) {
    int hour = t[0], minute = t[1], second = t[2];
    if (ampm == "PM" && hour != 12) hour += 12;
    if (ampm == "AM" && hour == 12) hour = 0;
    return hour * 3600 + minute * 60 + second;
}
//Adding a zero if hours,minutes,seconds are smaller than 10
string addZero(int x) {
    if (x < 10) return "0" + to_string(x);
    return to_string(x);
}
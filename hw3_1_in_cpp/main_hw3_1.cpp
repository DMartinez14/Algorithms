/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw3_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw3_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Title: hw3_1
 * Abstract: This program reads a graph's edge list and outputs its adjacency list representation.
 * ID: 5867
 * Name: David Martinez
 * Date: 09/23/2025
 */

#include <iostream>
#include <vector>
using namespace std;


bool myCompare(vector<int> a, vector<int> b);
int main() {
    int cols, rows;  
    cin >> cols >> rows;

    vector<vector<int> > matrix(rows, vector<int>(3));
    // Taking in the numbers for the 2d vector
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> matrix[i][j];
        }
    }
    //sorting the vector 
    sort(matrix.begin(), matrix.end(), myCompare);

    int Current = -1;
    
    for (int i = 0; i < rows; i++) {
        int start = matrix[i][0];
        int dst = matrix[i][1];
        int weight   = matrix[i][2];

        for (int i = Current + 1; i < start; ++i) {
            if (Current != -1) cout << '\n';
            cout << i;
        }

        if (start != Current) {
            if (Current != -1) cout << '\n';
            cout << start;
            Current = start;
        }

        cout << "->" << dst << "," << weight;
    }

    for (int i = Current + 1; i < cols; ++i) {
        cout << '\n' << i;
    }
    cout << '\n';

    return 0;
}
//make sure it sorted
bool myCompare(vector<int> a, vector<int> b){
    for(size_t i = 0; i < a.size(); i++){
        if(a[i] != b[i]){
            return a[i] < b[i];
        }
    }
    return false;
}



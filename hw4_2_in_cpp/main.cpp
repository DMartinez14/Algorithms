/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw4_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw4_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
// sources used:
//https://www.geeksforgeeks.org/cpp/vector-of-vectors-in-c-stl-with-examples/
//https://www.geeksforgeeks.org/cpp/vector-resize-c-stl/
//https://www.w3schools.com/cpp/cpp_class_methods.asp 


/*
 * Title: hw4_2
 * Abstract: This program checks all possible item combinations to find the best value without 
 * going over the user’s capacity limit. The user enters how many items there are, the capacity limit, 
 * and each item’s weight and value. The program then shows which items give the best total value and capacity.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/9/2025
 */

#include <iostream>
#include <vector>
using namespace std;

class Knapsack {
private:
    int num;                       
    int capacityLimit;             
    vector<pair<int,int> > items;   
    int bestValue;
    int bestCapacity;
    vector<int> bestItems;
    int bestCount;

public:
    Knapsack();          
    void readInput();     
    void solved();         
    void printResult();   
};

int main() {
    Knapsack knapsack;
    knapsack.readInput();
    knapsack.solved();
    knapsack.printResult();
    return 0;
}


//defualt constuctor
Knapsack::Knapsack() {
    bestValue = -1;
    bestCapacity = 0;
    bestCount = 0;
}

//reads the value 
void Knapsack::readInput() {
    cin >> num;
    cin >> capacityLimit;

    items.resize(num);
    for (int i = 0; i < num; i++) {
        cin >> items[i].first >> items[i].second;
    }
}

//solved the knapsack by finding the best value and making sure the capacity isn't over the max capacity with subsets
void Knapsack::solved() {
    int total = pow(2,num); 

    for (int i = 0; i < total; i++) {
        int sumCapacity = 0, sumValue = 0;
        vector<int> currentItems;

        for (int j = 0; j < num; j++) {
            if (i & (1 << j)) {
                sumCapacity += items[j].first;
                sumValue += items[j].second;
                currentItems.push_back(j + 1);
            }
        }

        if (sumCapacity <= capacityLimit) {
            if (sumValue > bestValue) {
                bestValue = sumValue;
                bestCapacity = sumCapacity;
                bestItems = currentItems;
                bestCount = 1;
            } else if (sumValue == bestValue) {
                bestCount++;
            }
        }
    }
}

//Prints the best value and count of how many solutions there is instead of looking for one solution only
void Knapsack::printResult() {
    cout << "Item:";
    if (bestCount >= 2) {
        cout << "Multiple solutions " << endl;
    } else {
        for (size_t i = 0; i < bestItems.size(); i++) {
            if (i){
                cout << ' ';
            }
            cout << bestItems[i];
        }
        cout << "\n";
    }

    cout << "Capacity:" << bestCapacity << endl;
    cout << "Value:" << bestValue << endl;
}
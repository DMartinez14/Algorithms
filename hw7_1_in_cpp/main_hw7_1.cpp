/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw7_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw7_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 Sources: 
 https://www.geeksforgeeks.org/cpp/chrono-in-c/
 https://www.w3schools.com/cpp/cpp_howto_random_number.asp
 https://www.geeksforgeeks.org/cpp/swap-in-cpp/ 
 https://rb.gy/6quxg
 * Title: hw7_1
 * Abstract: Created a program that check speeds of quick sort,insertionSort, and sort Median of three in miliseconds. Determines based on user input
 * in the menu based on options of random,acending order, or decending order. Ranks the speed based on which one is faster.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/28/2025
 */

#include <iostream>
#include <vector>
#include <random>
#include <algorithm>
#include <ctime>
#include <chrono>
using namespace std;

void menu(vector<int>& arr, int n);
void insertionSort(vector<int>& arr);
void quickSort(vector<int>& arr, int left, int right);
void quickSortMedianOfThree(vector<int>& arr, int left, int right);
void timeRankResult(double tQuick, double tIns, double tMed3);

int partition(vector<int>& arr, int left, int right);

int main() {
    vector<int> arr;
    // Get user input and populate the array
    int n;
    cout << "Enter input size: ";
    //test case
    cin >> n;
    
    arr.resize(n);
    menu(arr, n);
    return 0;
}
 void menu(vector<int>& arr, int n){
 double quickSortTime = -1.0, insertionSortTime = -1.0, quickSortMedianTime = -1.0;
    cout << "========== Select Option for Input Numbers ==========" << endl;
    cout << "1. Ascending Order" << endl;
    cout << "2. Descending Order" << endl;
    cout << "3. Random Order" << endl;
    cout << "Choose option: ";
    int choice;
    cin >> choice;
    cout << endl;
    
    if(choice == 1){ 
        for(int i = 0; i < n; i++){
            arr[i] = i + 1;
        }
        
    }
    else if(choice == 2){
         for(int i = 0; i < n; i++){
            arr[i] = n - i;
         }
    }
    else if(choice == 3){
    // Seed for random number generation
    srand(time(0)); 
    for (int i = 0; i < n; i++) {
        int randomNum = rand() % (10 * n + 1);
        arr[i] = randomNum;
    }
    }

    // Create copies of the original array for different sorting algorithms
    vector<int> originalArr = arr; 
    vector<int> quickSortArr = originalArr;
    vector<int> insertionSortArr = originalArr;
    vector<int> quickSortMedianArr = originalArr;

    cout << "Run insertion sort(y/n)? ";
    char run;
    cin >> run;
    cout << "Run quick sort with Median of Three(y/n)? ";
    char run2;
    cin >> run2;
    cout << endl;
    //Timer for quick sort using chronos
    chrono::steady_clock::time_point start = chrono::steady_clock::now();
    quickSort(quickSortArr, 0, quickSortArr.size() - 1);
    chrono::steady_clock::time_point end = chrono::steady_clock::now();

    quickSortTime = chrono::duration<double, milli>(end - start).count();

      if(originalArr.size() <= 20 && quickSortArr.size() <= 20){
         cout << "Numbers Generated: ";
        for(size_t i = 0; i < arr.size(); i++){
       cout << originalArr[i] << " "; 
        }
        cout << endl;
         cout << "Quick Sort Result: ";
        for(size_t i = 0; i < quickSortArr.size(); i++){
            cout << quickSortArr[i] << " ";
        }
        cout << endl;
    }

    if(run == 'y' || run == 'Y'){
        //Timer for insertionSort
        chrono::steady_clock::time_point start = chrono::steady_clock::now();
        insertionSort(insertionSortArr);
        chrono::steady_clock::time_point end = chrono::steady_clock::now();
        insertionSortTime = chrono::duration<double, milli>(end -start).count();

        if(insertionSortArr.size() <= 20){
            cout << "Insertion Sort Result: ";
            for(size_t i = 0; i < insertionSortArr.size();i++){
                cout << insertionSortArr[i] << " ";
            }
            cout << endl;
        }
    }
     if(run2 == 'y' || run2 == 'Y'){
        //Timer for median of Three
            chrono::steady_clock::time_point start = chrono::steady_clock::now();
            quickSortMedianOfThree(quickSortMedianArr, 0, quickSortMedianArr.size() - 1);
            chrono::steady_clock::time_point end = chrono::steady_clock::now();
            quickSortMedianTime = chrono::duration<double, milli>(end -start).count();

            if(quickSortMedianArr.size() <= 20){
                cout << "Median of Three: ";
              for(size_t i = 0; i < arr.size(); i++){
                    cout << quickSortMedianArr[i] << " ";
              }
        }
  
 }
    cout << endl;
    cout << endl;
    timeRankResult(quickSortTime,insertionSortTime,quickSortMedianTime);
 }
 void quickSort(vector<int>& arr, int left, int right)
 { 
    // Implement quick sort algorithm here
    if (left < right) {
        int pi = partition(arr, left, right);
        quickSort(arr, left, pi - 1);
        quickSort(arr, pi + 1, right);
    }

 }
 int partition(vector<int>& arr, int left, int right){
    // Implement partition function here
  int pivot = arr[left];
  int i = left;
  int j = right +1;
    while (true) {
        do {
            i++;
        } while (i <= right && arr[i] < pivot);
        do {
            j--;
        } while (arr[j] > pivot);
        if (i < j) {
            swap(arr[i], arr[j]);
        }else {
            break;
        }
        
    }
    swap(arr[left], arr[j]);
    return j;
 }

void quickSortMedianOfThree(vector<int>& arr, int left, int right) {
    if (left >= right) return;

    if (right - left <= 1) {
        if (arr[left] > arr[right]) {
        swap(arr[left], arr[right]);
        }
        return;
    }

    
    int mid = left + (right - left) / 2;
    if (arr[left] > arr[mid]){ 
        swap(arr[left], arr[mid]);
    }
    if (arr[left] > arr[right]){
         swap(arr[left], arr[right]);
    }
    if (arr[mid] > arr[right]){
         swap(arr[mid], arr[right]);
    }
   
    swap(arr[mid], arr[right - 1]);
    int pivot = arr[right - 1];

    int i = left;
    int j = right - 1;
    while (true) {
        while (arr[++i] < pivot) {}   
        while (arr[--j] > pivot) {}   
        if (i < j)
            swap(arr[i], arr[j]);
        else
            break;
    }

    swap(arr[i], arr[right - 1]);

    quickSortMedianOfThree(arr, left, i - 1);
    quickSortMedianOfThree(arr, i + 1, right);
}



void insertionSort(vector<int>& arr){
    // auto start = chrono::high_resolution_clock::now();
    // Implement insertion sort algorithm here
    for (size_t i = 1; i < arr.size(); i++) {
        int num = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > num) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = num;
    }
   // auto end = chrono::high_resolution_clock::now();
   // double ms = chrono::duration<double, std::milli>(end - start).count();

   
}
void timeRankResult(double timeQuick, double timeInsert, double timeMed3){
    cout << "==================== Execution Result ====================" << endl;
    if (timeQuick >= 0) cout << "Quick sort: " << timeQuick << " milliseconds" << endl;
    else cout << "";

    if (timeInsert >= 0) cout << "Insertion sort: " << timeInsert << " milliseconds" << endl;
    else cout << "";
    

    if (timeMed3 >= 0) {
        cout << "Quick sort (Median of Three): " << timeMed3 << " milliseconds" << endl;
    }
    else cout << "";

    cout << "============================================================\n" << endl;
    
    cout << "========================== Ranking =========================" << endl;

    // make a copy of times and names
    double time1 = timeQuick, time2 = timeInsert, time3 = timeMed3;
    string num1 = "Quick sort", num2 = "Insertion sort", num3 = "Quick sort (Median of Three)";

    // simple 3 way sort fastest to slowest
    if (time1 > time2) { 
        swap(time1, time2); 
        swap(num1, num2); 
    }
    if (time2 > time3) { 
        swap(time2, time3); 
        swap(num2, num3); 
    }
    if (time1 > time2) { 
        swap(time1, time2); 
        swap(num1, num2); 
    }

    // print rank if y or n
    int rank = 1;
    if (time1 > 0){
         cout << "(" << rank++ << ") " << num1 << endl;
    }
    if (time2 > 0){ cout << "(" << rank++ << ") " << num2 << endl;
    }
    if (time3 > 0){
         cout << "(" << rank++ << ") " << num3 << endl;
    }


cout << "============================================================" << endl;

}

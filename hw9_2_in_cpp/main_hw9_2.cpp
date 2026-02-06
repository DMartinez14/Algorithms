/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw9_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw9_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
Sources:
https://www.geeksforgeeks.org/cpp/2d-vector-of-pairs-in-c-with-examples/ 
https://www.geeksforgeeks.org/cpp/pair-in-cpp-stl/

 * Title: hw9_2
 * Abstract: This program finds the path that collects the maximum number of coins
 * in a grid while avoiding obstacles.
 * ID: 5867
 * Name: David Martinez
 * Date: 12/10/2025
 */

#include <iostream>
#include <utility>
#include <vector>
#include <algorithm>
using namespace std;

int main() 
{
    int n,m;
    cin >> n >> m;

    vector<vector<int> > table(n + 1, vector<int>(m+1));

    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= m; j++) {
            cin >> table[i][j];
        }
    }

    //Vector to store max coins
    vector<vector<int> > dp(n+1, vector<int>(m+1,-2));

    if(table[1][1] ==-1){
        cout << "Max coins:0\n";
        cout << "Path:Invalid input\n";
        return 0;
    }
    dp[1][1] = (table[1][1] ==1 ? 1 : 0);

    for(int i = 1; i <= n;i++){
        for(int j =1; j <=m;j++){
            if(i==1 && j ==1) continue;

            if(table[i][j] == -1){
                dp[i][j] = -1;
                continue;
            }
            int fromTop = -1, fromLeft = -1;
            if(i>1){
                fromTop = dp[i-1][j];
            }
            if(j>1){
                fromLeft = dp[i][j-1];
            }

            if(fromTop == -1 &&  fromLeft == -1){
                dp[i][j] = -1;
            }else{
               int add = (table[i][j] == 1 ? 1 : 0);
               dp[i][j] = max(fromTop, fromLeft) + add;
            }
          }
        }
        int maxCoins = dp[n][m];

        if(maxCoins <= 0){
            cout << "Max coins:0\n";
            cout << "Path:Invalid input\n";
            return 0;
        }

        vector<pair<int,int> > path;
        int i = n, j = m;
        while(i != 1 || j != 1){
            path.push_back(make_pair(i,j));
            int top = (i>1) ? dp[i-1][j] : -1;
            int left = (j>1) ? dp[i][j-1] : -1;

            if(top >= left){
                i--;
            }else{
                j--;
            }
        }
        path.push_back(make_pair(1,1));
        //Reverse the path to start
        reverse(path.begin(), path.end());
        
        cout << "Max coins:" << maxCoins << "\n";
        cout << "Path:";

        for(size_t i = 0; i < path.size(); i++){
            cout << "(" << path[i].first << "," << path[i].second << ")";
            
            if(i != path.size() -1){
                cout << "->";
            }
        }
        cout << "\n";
    
    return 0;
}


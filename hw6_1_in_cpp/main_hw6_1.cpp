/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw6_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw6_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
 * Sources: 
 https://replit.com/@YBYUN/BFS#main.cpp 
 https://www.geeksforgeeks.org/cpp/map-of-vectors-in-c-stl-with-examples/ 
 https://www.w3schools.com/cpp/cpp_maps.asp 
 * Title: hw6_1
 * Abstract: This program reads a directed graph from standard input, performs a breadth-first search (BFS) starting from a specified vertex,
 * and prints the names of vertices at a given distance from the start vertex.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/21/2025
 */

#include <iostream>
#include <queue>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

void read_graph(vector<vector<int> > & g, map<int, string> & idToName, map<string, int> & nameToID) {
    int num_of_vertices;
    cin >> num_of_vertices;
    
    // Adjust the size of graph vector to hold all vertices.
    g.resize(num_of_vertices);
    
    for(int i = 0; i < num_of_vertices; i++) {
        string name;
        cin >> name;
        idToName[i] = name;
        nameToID[name] = i;
    }   
    int num_of_edges;
    cin >> num_of_edges;

    string from;
    string to;
    int gSize = g.size();
    for(int i = 0; i < num_of_edges; i++) {
        cin >> from >> to;
        int fromID = nameToID[from];
        int toID = nameToID[to];
        g[fromID].push_back(toID);
        //g[toID].push_back(fromID); 
    }

    // Sort the sequence of vector elements to follow our alphabetical convention.
    for (int i = 0; i < gSize; i++) {
        sort(g[i].begin(), g[i].end());
    }
}


void printGraph(vector<vector<int> > & g,vector<int> & mark,int num,map<int, string> & idToName) {
  vector<string> visitedNames;
  int gSize = g.size();
  for(int i = 0; i < gSize;i++){
    if(mark[i] == num){
      visitedNames.push_back(idToName[i]);
    }
  }
if(visitedNames.size() == 0){
    cout << "NONE" << endl;
    return;
  }
 
  sort(visitedNames.begin(), visitedNames.end());
  for(size_t i = 0; i < visitedNames.size();i++){
    if(i > 0)  {
        cout << ",";
    }
    cout << visitedNames[i];
  }
    cout << endl;
}


void bfs(vector<vector<int> > & g, int src,int num,map<int, string> & idToName) {
    queue<int> q;
	//int count = 0;
	vector<int> mark(g.size(), -1);
    
	mark[src] = 0;
    q.push(src);
    while (!q.empty()) {
        int curr = q.front();
        q.pop();

       // cout << "visiting: " << curr << endl;
        int currentGSize = g[curr].size();
        for (int i = 0; i < currentGSize; i++) {
            int neighbor = g[curr][i];
            if(mark[neighbor] == -1) {
				mark[neighbor] = mark[curr] + 1;
                q.push(neighbor);
            }
        }
    }
/*
    cout << "\n==== Mark Array ==== " << endl;
	for (int i = 0; i < g.size(); i++) {
		cout << "Mark[" << i << "]: " << mark[i] << endl;
	}

    return;
*/
    printGraph(g,mark,num,idToName);
}



int main() {
    vector<vector<int> > graph;
    map<int, string> idToName;
    map<string, int> nameToID;
    read_graph(graph, idToName, nameToID);

    //cout << "==== Printing Input Graph =====" << endl;
   string Start;
   int num;
   cin >> Start >> num;

   if(nameToID.count(Start) == 0){
    return 0;
   }
   int src = nameToID[Start];
    //int src = 0;
   // cout << "\n==== BFS - Source Vertext: " << src << " =====" << endl;
    bfs(graph, src,num,idToName);

    return 0;
}

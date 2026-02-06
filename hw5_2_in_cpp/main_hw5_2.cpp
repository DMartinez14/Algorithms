/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw5_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw5_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
//Sources:
//https://replit.com/@YBYUN/DFS#main.cpp
/*
 * Title: hw5_2
 * Abstract: This program reads an undirected graph from input, represented as an adjacency list.
 * It then uses Depth-First Search (DFS) to identify connected components in the graph.
 * ID: 5867
 * Name: David Martinez
 * Date: 10/16/2025
 */
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

void read_graph(vector<vector<int> > &g) {
    int num_of_vertices;
    cin >> num_of_vertices;

    g.resize(num_of_vertices);

    int num_of_edges;
    cin >> num_of_edges;
    int GSize = g.size();
    int from, to;
    for (int i = 0; i < num_of_edges; i++) {
        cin >> from >> to;
        g[from].push_back(to);
        g[to].push_back(from);
    }

    for (int i = 0; i < GSize; i++) {
        sort(g[i].begin(), g[i].end());
        g[i].erase(unique(g[i].begin(), g[i].end()), g[i].end());
    }
}
/*
void print_graph(vector<vector<int> > & g) {
   int GSize = g.size();
    for (int i = 0; i < GSize; i++) {
        cout << i;
        for (int j = 0; j < g[i].size(); j++) {
            cout << " -> " << g[i][j];
        }
        cout << endl;
    }
}
*/

void dfs(int v, const vector<vector<int> > &graph, vector<int> &mark, int &count) {
    count = count + 1;
    mark[v] = count;
   // cout << "visiting: " << v << endl;
    
    for (int w : graph[v]) {
        if (mark[w] == 0) {
            dfs(w, graph, mark, count);
        }
    }
}
/*
vector<int> DFS(const vector<vector<int> > &graph) {
    int numVertices = graph.size();
    vector<int> mark(numVertices, 0);
    int count = 0;

    cout << "\n========= DFS ==========" << endl;
    for (int v = 0; v < numVertices; v++) {
        if (mark[v] == 0) {
            dfs(v, graph, mark, count);
        }
    }

    return mark;
}
*/

int main() {
    vector<vector<int> > graph;
     read_graph(graph);
    int graphSize = graph.size();
  
    vector<int> mark(graph.size(), 0);
   
    //read from inputs
    vector<int> reps;
    int counter = 0;

   // cout << "==== Printing Input Graph =====" << endl;
  // print_graph(graph);
  
    //mark = DFS(graph);
   // cout << "\n==== Mark Array ==== " << endl;
    for (int i = 0; i < graphSize; i++) {
       if(mark[i] ==0){
        dfs(i, graph, mark, counter);
        reps.push_back(i);
        counter++;
       }
    }
    if(reps.size() <= 1){
    cout << "No new edge:" << endl;
    }
     for (size_t i = 0; i + 1 < reps.size(); ++i) {
        cout << "Edge: " << reps[i] << "-" << reps[i + 1] << endl;
    }
    return 0;
}


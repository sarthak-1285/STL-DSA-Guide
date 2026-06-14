#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

// BFS (Breadth-First Search) on Graph
// Time: O(V + E), Space: O(V)
vector<int> bfs(int start, const vector<vector<int>>& graph) {
    vector<int> result;
    unordered_set<int> visited;
    queue<int> q;
    
    q.push(start);
    visited.insert(start);
    
    while (!q.empty()) {
        int node = q.front();
        q.pop();
        result.push_back(node);
        
        for (int neighbor : graph[node]) {
            if (visited.find(neighbor) == visited.end()) {
                visited.insert(neighbor);
                q.push(neighbor);
            }
        }
    }
    
    return result;
}

int main() {
    cout << "=== BFS (Breadth-First Search) ===\n\n";
    
    // Create graph
    vector<vector<int>> graph = {
        {1, 2},      // 0 -> 1, 2
        {0, 3, 4},   // 1 -> 0, 3, 4
        {0, 5},      // 2 -> 0, 5
        {1, 6},      // 3 -> 1, 6
        {1},         // 4 -> 1
        {2},         // 5 -> 2
        {3}          // 6 -> 3
    };
    
    cout << "Graph structure:\n";
    for (int i = 0; i < graph.size(); i++) {
        cout << "Node " << i << " -> ";
        for (int neighbor : graph[i]) {
            cout << neighbor << " ";
        }
        cout << "\n";
    }
    cout << "\n";
    
    cout << "BFS starting from node 0:\n";
    vector<int> result = bfs(0, graph);
    
    for (int node : result) {
        cout << node << " ";
    }
    cout << "\n\n";
    
    cout << "BFS starting from node 3:\n";
    result = bfs(3, graph);
    
    for (int node : result) {
        cout << node << " ";
    }
    cout << "\n";
    
    return 0;
}

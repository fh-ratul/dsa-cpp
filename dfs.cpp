#include <iostream>
#include <vector>
using namespace std;

void dfs(int node, vector<vector<int>>& adj, vector<bool>& visited) { 
    visited[node] = true;
    cout << node << " ";
    for (int i = 0; i < adj[node].size(); i++) { 
        int neighbor = adj[node][i];
        if (!visited[neighbor]) {
            dfs(neighbor, adj, visited);
        }
    }
}

int main() {
    int n, m;
    cout << "Enter number of nodes and edges: ";
    cin >> n >> m;
    vector<vector<int>> adj(n);
    cout << "Enter edges (from to):\n";
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v); 
    }
    vector<bool> visited(n, false);
    int start;
    cout << "Enter start node: ";
    cin >> start;
    cout << "DFS traversal: ";
    dfs(start, adj, visited);
    cout << endl;
    return 0;
}
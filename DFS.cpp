
#include <iostream>
#include <vector>
using namespace std;

// Function to perform Depth-First Search
void DFS(int vertex, vector<int> adj[], bool visited[]) {

    // Mark the current vertex as visited
    visited[vertex] = true;

    // Display the current vertex
    cout << vertex << " ";

    // Visit all adjacent vertices
    for (int neighbour : adj[vertex]) {

        // Check if the neighbour has not been visited
        if (!visited[neighbour]) {

            // Recursively call DFS
            DFS(neighbour, adj, visited);
        }
    }
}

int main() {
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    // Create adjacency list
    vector<int> adj[100];

    cout << "Enter number of edges: ";
    cin >> edges;

    cout << "Enter the edges (u v):\n";

    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    int start;

    cout << "Enter starting vertex: ";
    cin >> start;

    // Initialize all vertices as unvisited
    bool visited[100] = {false};

    cout << "DFS Traversal: ";

    // Perform DFS
    DFS(start, adj, visited);

    return 0;
}


#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {
    int vertices, edges;

    // Enter the number of vertices
    cout << "Enter number of vertices: ";
    cin >> vertices;

    // Create an adjacency list
    vector<int> adj[100];

    // Enter the number of edges
    cout << "Enter number of edges: ";
    cin >> edges;

    // Enter the edges
    cout << "Enter the edges (u v):\n";

    for (int i = 0; i < edges; i++) {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    // Enter the starting vertex
    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    // Mark all vertices as unvisited
    bool visited[100] = {false};

    // Create a queue
    queue<int> q;

    // Mark starting vertex as visited
    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    // Continue while queue is not empty
    while (!q.empty()) {

        // Remove the front vertex
        int current = q.front();
        q.pop();

        // Display the current vertex
        cout << current << " ";

        // Visit all adjacent vertices
        for (int neighbour : adj[current]) {

            if (!visited[neighbour]) {

                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    return 0;
}

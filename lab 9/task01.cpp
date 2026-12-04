#include <iostream>
#include <list>
#include <vector>

using namespace std;

class ListGraph {
public:
    int V; // Number of vertices
    vector<list<pair<int, int>>> adj; // Adjacency list

    // Constructor
    ListGraph(int vertices) {
        V = vertices;
        adj.resize(V);
    }

    // Add an undirected edge with weight
    void addEdge(int u, int v, int weight) {
        adj[u].push_back({v, weight});
        adj[v].push_back({u, weight});
    }

    // Breadth-First Search (BFS) using std::list as a queue
    void BFS(int start) {
        bool visited[6] = {false}; // Track visited nodes
        list<int> q;               // List acting as our queue

        visited[start] = true;
        q.push_back(start);

        cout << "BFS Traversal starting from A: ";

        while (!q.empty()) {
            int curr = q.front(); // Get front item
            q.pop_front();        // Remove it from queue

            // Convert 0->A, 1->B, etc., and print
            cout << char('A' + curr);

            // Check all connected neighbors
            for (auto edge : adj[curr]) {
                int neighbor = edge.first;
                if (!visited[neighbor]) {
                    visited[neighbor] = true;
                    q.push_back(neighbor);
                }
            }
        }
        cout << endl;
    }

    // Recursive helper for DFS
    void DFSUtil(int curr, bool visited[]) {
        visited[curr] = true;
        cout << char('A' + curr);

        for (auto edge : adj[curr]) {
            int neighbor = edge.first;
            if (!visited[neighbor]) {
                DFSUtil(neighbor, visited);
            }
        }
    }

    // Depth-First Search (DFS)
    void DFS(int start) {
        bool visited[6] = {false};
        cout << "DFS Traversal starting from A: ";
        DFSUtil(start, visited);
        cout << endl;
    }
};

int main() {
    ListGraph graph(6);

    // Map: A=0, B=1, C=2, D=3, E=4, F=5
    graph.addEdge(0, 1, 3); // A-B (3)
    graph.addEdge(0, 3, 3); // A-D (3)
    graph.addEdge(0, 5, 6); // A-F (6)
    graph.addEdge(1, 3, 1); // B-D (1)
    graph.addEdge(1, 4, 3); // B-E (3)
    graph.addEdge(2, 4, 2); // C-E (2)
    graph.addEdge(2, 5, 3); // C-F (3)
    graph.addEdge(3, 4, 1); // D-E (1)
    graph.addEdge(3, 5, 2); // D-F (2)
    graph.addEdge(4, 5, 5); // E-F (5)

    cout << "Graph Traversals" << endl;
    graph.BFS(0);
    graph.DFS(0);

    return 0;
}
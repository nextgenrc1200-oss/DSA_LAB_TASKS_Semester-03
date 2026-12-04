#include <iostream>
#include <vector>

using namespace std;

class Graph {
private:
    int numVertices;
    // Array of vectors to store the adjacency list
    vector<vector<int>> adjList;

    // Helper function to map character labels (A-F) to array indices (0-5)
    int charToIndex(char vertex) {
        return vertex - 'A';
    }

    // Helper function to map array indices (0-5) back to character labels (A-F)
    char indexToChar(int index) {
        return 'A' + index;
    }

public:
    Graph(int vertices) {
        numVertices = vertices;
        adjList.resize(vertices);
    }

    // Adds an undirected edge between src and dest
    void addEdge(char src, char dest) {
        int u = charToIndex(src);
        int v = charToIndex(dest);

        // Since the graph is undirected, add the connection in both directions
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }

    // Prints the adjacency list for each vertex
    void displayGraph() {
        cout << "Adjacency List Representation:\n";
        cout << "------------------------------\n";
        for (int i = 0; i < numVertices; i++) {
            cout << indexToChar(i) << " -> ";
            for (int neighbor : adjList[i]) {
                cout << indexToChar(neighbor) << " ";
            }
            cout << "\n";
        }
    }
};

int main() {
    // Initialize graph with 6 vertices (A, B, C, D, E, F)
    Graph g(6);

    // Add all 10 undirected edges shown in the diagram
    g.addEdge('A', 'B');
    g.addEdge('A', 'D');
    g.addEdge('A', 'F');
    g.addEdge('B', 'D');
    g.addEdge('B', 'E');
    g.addEdge('C', 'E');
    g.addEdge('C', 'F');
    g.addEdge('D', 'E');
    g.addEdge('D', 'F');
    g.addEdge('E', 'F');

    // Display the resulting adjacency list
    g.displayGraph();

    return 0;
}
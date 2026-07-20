#include <iostream>
using namespace std;

#define MAX 10
#define MAXE 50   // maximum edges

class Graph {
private:
    int vertices;

    // Adjacency Matrix
    int adjMatrix[MAX][MAX];

    // Adjacency List (array-based)
    int head[MAX];
    int to[MAXE];
    int nextEdge[MAXE];
    int edgeCount;

    int visited[MAX];

public:
    // Constructor
    Graph(int v) {
        vertices = v;
        edgeCount = 0;

        for (int i = 0; i < vertices; i++) {
            visited[i] = 0;
            head[i] = -1;

            for (int j = 0; j < vertices; j++) {
                adjMatrix[i][j] = 0;
            }
        }
    }

    // Add edge (for adjacency list)
    void addEdgeList(int u, int v) {
        to[edgeCount] = v;
        nextEdge[edgeCount] = head[u];
        head[u] = edgeCount;
        edgeCount++;
    }

    // Create adjacency matrix
    void createMatrix() {
        int edges, u, v;

        cout << "Enter number of edges: ";
        cin >> edges;

        cout << "Enter edges (u v):\n";
        for (int i = 0; i < edges; i++) {
            cin >> u >> v;
            adjMatrix[u][v] = 1;
            adjMatrix[v][u] = 1;
        }
    }

    // Create adjacency list
    void createList() {
        int edges, u, v;

        cout << "Enter number of edges: ";
        cin >> edges;

        cout << "Enter edges (u v):\n";
        for (int i = 0; i < edges; i++) {
            cin >> u >> v;

            addEdgeList(u, v);
            addEdgeList(v, u); // undirected graph
        }
    }

    // BFS (using adjacency matrix)
    void BFS(int start) {
        int queue[MAX], front = 0, rear = 0;

        for (int i = 0; i < vertices; i++)
            visited[i] = 0;

        queue[rear++] = start;
        visited[start] = 1;

        cout << "BFS: ";

        while (front < rear) {
            int node = queue[front++];
            cout << node << " ";

            for (int i = 0; i < vertices; i++) {
                if (adjMatrix[node][i] == 1 && visited[i] == 0) {
                    queue[rear++] = i;
                    visited[i] = 1;
                }
            }
        }
    }

    // DFS (using adjacency matrix)
    void DFS(int node) {
        visited[node] = 1;
        cout << node << " ";

        for (int i = 0; i < vertices; i++) {
            if (adjMatrix[node][i] == 1 && visited[i] == 0) {
                DFS(i);
            }
        }
    }

    void resetVisited() {
        for (int i = 0; i < vertices; i++)
            visited[i] = 0;
    }

    // Display adjacency list
    void displayList() {
        cout << "\nAdjacency List:\n";

        for (int i = 0; i < vertices; i++) {
            cout << i << " -> ";

            int j = head[i];
            while (j != -1) {
                cout << to[j] << " ";
                j = nextEdge[j];
            }
            cout << endl;
        }
    }
};

// ================= MAIN =================
int main() {
    int v, start;

    cout << "Enter number of vertices: ";
    cin >> v;

    Graph g(v);

    g.createMatrix();
    g.createList();

    g.displayList();

    cout << "Enter starting vertex: ";
    cin >> start;

    g.BFS(start);

    g.resetVisited();

    cout << "\nDFS: ";
    g.DFS(start);

    return 0;
}
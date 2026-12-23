// 9th and 10th Hour  - Graph


// Graph Representation - Edge List
#include <iostream>
#include <vector>
#include <string>

using namespace std;

// Represents a single edge in the graph:
// - u: index of the first endpoint in the vertex list
// - v: index of the second endpoint in the vertex list
// - weight: edge weight (e.g., distance or cost; set to 1 for unweighted graphs)
struct Edge {
    int u;
    int v;
    int weight;
};

// Graph represented using a Vertex List + Edge List
class EdgeListGraph {
private:
    vector<string> vertices; // Vertex List: maps index (0, 1, 2...) -> label ("A", "B", "C"...)
    vector<Edge> edges;      // Edge List: flat array/vector of all edges in the graph
    bool isDirected;         // false = undirected edge connects u and v both ways

public:
    explicit EdgeListGraph(bool directed = false) : isDirected(directed) {}

    // Adds a vertex and returns its assigned integer index (0, 1, 2, ...)
    int addVertex(const string& label) {
        vertices.push_back(label);
        return static_cast<int>(vertices.size()) - 1;
    }

    // Appends a new edge (u, v, weight) to the Edge List
    void addEdge(int u, int v, int weight = 1) {
        if (u < 0 || u >= static_cast<int>(vertices.size()) ||
            v < 0 || v >= static_cast<int>(vertices.size())) {
            cout << "Invalid vertex index!" << endl;
            return;
        }
        edges.push_back({u, v, weight});
    }

    // Checks whether an edge exists between u and v in O(|E|) time
    // by scanning through every entry in the Edge List.
    bool hasEdge(int u, int v) const {
        for (const auto& e : edges) {
            if (e.u == u && e.v == v) {
                return true;
            }
            // For an undirected graph, (v, u) represents the same connection
            if (!isDirected && e.u == v && e.v == u) {
                return true;
            }
        }
        return false;
    }

    // Finds and prints all neighbors (adjacent vertices) of vertex `target`
    // by scanning all edges in the Edge List in O(|E|) time.
    void printNeighbors(int target) const {
        if (target < 0 || target >= static_cast<int>(vertices.size())) {
            cout << "Invalid vertex index!" << endl;
            return;
        }

        cout << "Neighbors of " << vertices[target] << " (index " << target << "): ";
        bool foundAny = false;

        for (const auto& e : edges) {
            if (e.u == target) {
                cout << vertices[e.v] << " (w=" << e.weight << ") ";
                foundAny = true;
            } else if (!isDirected && e.v == target) {
                cout << vertices[e.u] << " (w=" << e.weight << ") ";
                foundAny = true;
            }
        }

        if (!foundAny) {
            cout << "None";
        }
        cout << endl;
    }

    // Prints the full Vertex List and Edge List tables (matching the lecture diagram)
    void printTables() const {
        cout << "\n=== Vertex List ===" << endl;
        for (size_t i = 0; i < vertices.size(); ++i) {
            cout << "  [" << i << "] -> " << vertices[i] << endl;
        }

        cout << "\n=== Edge List (u, v, weight) ===" << endl;
        for (size_t i = 0; i < edges.size(); ++i) {
            cout << "  Edge " << i << ": ("
                 << edges[i].u << " [" << vertices[edges[i].u] << "], "
                 << edges[i].v << " [" << vertices[edges[i].v] << "], "
                 << "weight = " << edges[i].weight << ")" << endl;
        }
    }
};

int main() {
    // Example graph with 8 vertices (0..7 -> A..H) and weighted edges
    // matching the structure shown on your screen
    EdgeListGraph g(false); // false = undirected graph

    int A = g.addVertex("A"); // 0
    int B = g.addVertex("B"); // 1
    int C = g.addVertex("C"); // 2
    int D = g.addVertex("D"); // 3
    int E = g.addVertex("E"); // 4
    int F = g.addVertex("F"); // 5
    int G = g.addVertex("G"); // 6
    int H = g.addVertex("H"); // 7

    g.addEdge(A, B, 5);
    g.addEdge(A, C, 7);
    g.addEdge(A, D, 3);
    g.addEdge(B, E, 2);
    g.addEdge(B, F, 10);
    g.addEdge(C, G, 1);
    g.addEdge(D, H, 11);
    g.addEdge(E, H, 9);
    g.addEdge(F, H, 4);
    g.addEdge(G, H, 6);

    g.printTables();

    cout << "\n=== Queries ===" << endl;
    cout << "Has edge (A, B)? " << (g.hasEdge(A, B) ? "Yes" : "No") << endl;
    cout << "Has edge (A, H)? " << (g.hasEdge(A, H) ? "Yes" : "No") << endl;
    g.printNeighbors(A);
    g.printNeighbors(H);

    return 0;
}

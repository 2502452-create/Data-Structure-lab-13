
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[7];
    vector<int> adj[7];
    bool visited[7];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << buildings[vertex] << " ";

        for (int i = 0; i < adj[vertex].size(); i++) {
            int next = adj[vertex][i];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    Graph() {
        buildings[0] = "Library";
        buildings[1] = "Admin";
        buildings[2] = "Cafeteria";
        buildings[3] = "Laboratory";
        buildings[4] = "Auditorium";
        buildings[5] = "Hostel";
        buildings[6] = "Sports Complex";

        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayDFS(int start) {
        DFS(start);
        cout << endl;
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(3, 5);
    g.addConnection(4, 6);

    cout << "DFS Traversal: ";
    g.displayDFS(0);

    return 0;
}


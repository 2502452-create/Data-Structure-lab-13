
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[5];
    vector<int> adj[5];
    bool visited[5];

    void DFS(int vertex) {
        visited[vertex] = true;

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

        for (int i = 0; i < 5; i++) {
            visited[i] = false;
        }
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void checkConnectivity() {
        DFS(0);

        bool connected = true;

        for (int i = 0; i < 5; i++) {
            if (!visited[i]) {
                connected = false;
                break;
            }
        }

        if (connected) {
            cout << "Graph is Connected." << endl;
        }
        else {
            cout << "Graph is Disconnected." << endl;
        }
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];
    bool visited[6];

    void DFS(int vertex) {
        visited[vertex] = true;

        for (int i = 0; i < adj[vertex].size(); i++) {
            int next = adj[vertex][i];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    Graph() {
        for (int i = 0; i < 6; i++) {
            visited[i] = false;
        }
    }

    void addConnection(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void checkConnectivity() {
        DFS(0);

        bool connected = true;

        for (int i = 0; i < 6; i++) {
            if (!visited[i]) {
                connected = false;
                break;
            }
        }

        if (connected) {
            cout << "All routers are connected." << endl;
            cout << "Every router can communicate with other routers." << endl;
        }
        else {
            cout << "Network is disconnected." << endl;
            cout << "Some routers cannot communicate with others." << endl;
        }
    }
};

int main() {
    Graph g;

    g.addConnection(0, 1);
    g.addConnection(0, 2);
    g.addConnection(1, 3);
    g.addConnection(2, 4);
    g.addConnection(3, 5);

    g.checkConnectivity();

    return 0;
}


    g.checkConnectivity();

    return 0;
}



#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string cities[7];
    vector<int> adj[7];
    bool visited[7];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << cities[vertex] << " ";

        for (int i = 0; i < adj[vertex].size(); i++) {
            int next = adj[vertex][i];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    Graph() {
        cities[0] = "Islamabad";
        cities[1] = "Rawalpindi";
        cities[2] = "Lahore";
        cities[3] = "Karachi";
        cities[4] = "Hyderabad";
        cities[5] = "Peshawar";
        cities[6] = "Quetta";

        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayNetworks() {
        int count = 0;

        for (int i = 0; i < 7; i++) {
            if (!visited[i]) {
                count++;

                cout << "Network " << count << ": ";
                DFS(i);
                cout << endl;
            }
        }

        cout << "Total Separate Networks: " << count << endl;
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(1, 2);

    g.addRoad(3, 4);

    g.addRoad(5, 6);

    g.displayNetworks();

    return 0;
}



#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string cities[5];
    vector<int> adj[5];

public:
    Graph() {
        cities[0] = "Islamabad";
        cities[1] = "Lahore";
        cities[2] = "Karachi";
        cities[3] = "Peshawar";
        cities[4] = "Quetta";
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << cities[i] << " -> ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << cities[adj[i][j]] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 3);
    g.addRoad(1, 2);
    g.addRoad(1, 4);
    g.addRoad(2, 4);

    g.display();

    return 0;
}


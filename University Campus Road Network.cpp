
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string buildings[5];
    vector<int> adj[5];

public:
    Graph() {
        buildings[0] = "Library";
        buildings[1] = "CS Department";
        buildings[2] = "Cafeteria";
        buildings[3] = "Admin Block";
        buildings[4] = "Auditorium";
    }

    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << buildings[i] << " connected to: ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << buildings[adj[i][j]] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 4);
    g.addRoad(3, 4);

    g.display();

    return 0;
}


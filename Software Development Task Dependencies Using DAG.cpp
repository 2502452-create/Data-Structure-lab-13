
#include <iostream>
#include <vector>
using namespace std;

class Graph {
    vector<int> adj[6];

public:
    void addDependency(int u, int v) {
        adj[u].push_back(v);
    }

    void display() {
        for (int i = 0; i < 6; i++) {
            cout << "Task " << i << " -> ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << adj[i][j] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addDependency(0, 1);
    g.addDependency(0, 2);
    g.addDependency(1, 3);
    g.addDependency(2, 3);
    g.addDependency(3, 4);
    g.addDependency(3, 5);

    cout << "Task Dependencies:" << endl;
    g.display();

    cout << "The graph represents a DAG." << endl;

    return 0;
}


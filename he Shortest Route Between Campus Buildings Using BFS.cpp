
#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

class Graph {
    vector<int> adj[6];

public:
    void addRoad(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void shortestPath(int start, int destination) {
        bool visited[6] = {false};
        int parent[6];

        for (int i = 0; i < 6; i++) {
            parent[i] = -1;
        }

        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            for (int i = 0; i < adj[current].size(); i++) {
                int next = adj[current][i];

                if (!visited[next]) {
                    visited[next] = true;
                    parent[next] = current;
                    q.push(next);
                }
            }
        }

        if (!visited[destination]) {
            cout << "No route found." << endl;
            return;
        }

        vector<int> path;
        int current = destination;

        while (current != -1) {
            path.push_back(current);
            current = parent[current];
        }

        reverse(path.begin(), path.end());

        cout << "Shortest Route: ";

        for (int i = 0; i < path.size(); i++) {
            cout << path[i];

            if (i < path.size() - 1) {
                cout << " -> ";
            }
        }

        cout << endl;
        cout << "Total Roads: " << path.size() - 1 << endl;
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1);
    g.addRoad(0, 2);
    g.addRoad(1, 3);
    g.addRoad(2, 3);
    g.addRoad(3, 4);
    g.addRoad(4, 5);

    g.shortestPath(0, 5);

    return 0;
}


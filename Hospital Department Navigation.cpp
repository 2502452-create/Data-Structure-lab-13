
#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    string departments[7];
    vector<int> adj[7];
    bool visited[7];

public:
    Graph() {
        departments[0] = "Reception";
        departments[1] = "Emergency";
        departments[2] = "Pharmacy";
        departments[3] = "Laboratory";
        departments[4] = "Radiology";
        departments[5] = "Surgery";
        departments[6] = "ICU";

        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addPath(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void BFS(int start) {
        queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            cout << departments[current] << " ";

            for (int i = 0; i < adj[current].size(); i++) {
                int next = adj[current][i];

                if (!visited[next]) {
                    visited[next] = true;
                    q.push(next);
                }
            }
        }
    }
};

int main() {
    Graph g;

    g.addPath(0, 1);
    g.addPath(0, 2);
    g.addPath(1, 3);
    g.addPath(1, 4);
    g.addPath(2, 5);
    g.addPath(2, 6);

    cout << "Hospital BFS Traversal: ";
    g.BFS(0);

    return 0;
}



#include <iostream>
#include <vector>
#include <queue>
#include <string>
using namespace std;

class Graph {
    string users[7];
    vector<int> adj[7];
    bool visited[7];

public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Ahmed";
        users[2] = "Sara";
        users[3] = "Ayesha";
        users[4] = "Usman";
        users[5] = "Hassan";
        users[6] = "Fatima";

        for (int i = 0; i < 7; i++) {
            visited[i] = false;
        }
    }

    void addFriendship(int u, int v) {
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

            cout << users[current] << " ";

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

    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(1, 4);
    g.addFriendship(2, 5);
    g.addFriendship(2, 6);

    cout << "BFS Traversal: ";
    g.BFS(0);

    return 0;
}


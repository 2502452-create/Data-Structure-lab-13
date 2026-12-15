
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string users[8];
    vector<int> adj[8];
    bool visited[8];

    void DFS(int vertex) {
        visited[vertex] = true;

        cout << users[vertex] << " ";

        for (int i = 0; i < adj[vertex].size(); i++) {
            int next = adj[vertex][i];

            if (!visited[next]) {
                DFS(next);
            }
        }
    }

public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Ahmed";
        users[2] = "Sara";
        users[3] = "Ayesha";
        users[4] = "Usman";
        users[5] = "Hassan";
        users[6] = "Fatima";
        users[7] = "Zain";

        for (int i = 0; i < 8; i++) {
            visited[i] = false;
        }
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void displayComponents() {
        int count = 0;

        for (int i = 0; i < 8; i++) {
            if (!visited[i]) {
                count++;

                cout << "Group " << count << ": ";
                DFS(i);
                cout << endl;
            }
        }

        cout << "Total Connected Groups: " << count << endl;
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(1, 2);
    g.addFriendship(2, 3);

    g.addFriendship(4, 5);

    g.addFriendship(6, 7);

    g.displayComponents();

    return 0;
}


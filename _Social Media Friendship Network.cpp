
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Graph {
    string users[5];
    vector<int> adj[5];

public:
    Graph() {
        users[0] = "Ali";
        users[1] = "Ahmed";
        users[2] = "Sara";
        users[3] = "Ayesha";
        users[4] = "Usman";
    }

    void addFriendship(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void display() {
        for (int i = 0; i < 5; i++) {
            cout << users[i] << " is friends with: ";

            for (int j = 0; j < adj[i].size(); j++) {
                cout << users[adj[i][j]] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Graph g;

    g.addFriendship(0, 1);
    g.addFriendship(0, 2);
    g.addFriendship(1, 3);
    g.addFriendship(2, 4);
    g.addFriendship(3, 4);

    g.display();

    return 0;
}


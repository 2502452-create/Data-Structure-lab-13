
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

class Graph {
    string cities[5];
    vector<pair<int, int> > adj[5];

public:
    Graph() {
        cities[0] = "A";
        cities[1] = "B";
        cities[2] = "C";
        cities[3] = "D";
        cities[4] = "E";
    }

    void addRoad(int u, int v, int weight) {
        adj[u].push_back(make_pair(v, weight));
        adj[v].push_back(make_pair(u, weight));
    }

    void dijkstra(int start, int destination) {
        int dist[5];
        int parent[5];
        bool visited[5] = {false};

        for (int i = 0; i < 5; i++) {
            dist[i] = INT_MAX;
            parent[i] = -1;
        }

        dist[start] = 0;

        for (int i = 0; i < 5; i++) {
            int u = -1;

            for (int j = 0; j < 5; j++) {
                if (!visited[j] && (u == -1 || dist[j] < dist[u])) {
                    u = j;
                }
            }

            if (u == -1 || dist[u] == INT_MAX) {
                break;
            }

            visited[u] = true;

            for (int j = 0; j < adj[u].size(); j++) {
                int v = adj[u][j].first;
                int weight = adj[u][j].second;

                if (!visited[v] && dist[u] + weight < dist[v]) {
                    dist[v] = dist[u] + weight;
                    parent[v] = u;
                }
            }
        }

        if (dist[destination] == INT_MAX) {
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
            cout << cities[path[i]];

            if (i < path.size() - 1) {
                cout << " -> ";
            }
        }

        cout << endl;
        cout << "Total Distance: " << dist[destination] << " km" << endl;
    }
};

int main() {
    Graph g;

    g.addRoad(0, 1, 4);
    g.addRoad(0, 2, 2);
    g.addRoad(1, 2, 1);
    g.addRoad(1, 3, 5);
    g.addRoad(2, 3, 8);
    g.addRoad(2, 4, 10);
    g.addRoad(3, 4, 2);

    g.dijkstra(0, 4);

    return 0;
}


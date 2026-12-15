
#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;

class Graph {
    string locations[6];
    vector<pair<int, int> > adj[6];

public:
    Graph() {
        locations[0] = "Main Gate";
        locations[1] = "Reception";
        locations[2] = "Pharmacy";
        locations[3] = "Laboratory";
        locations[4] = "Surgery";
        locations[5] = "Emergency Ward";
    }

    void addRoad(int u, int v, int weight) {
        adj[u].push_back(make_pair(v, weight));
        adj[v].push_back(make_pair(u, weight));
    }

    void dijkstra(int start, int destination) {
        int dist[6];
        int parent[6];
        bool visited[6] = {false};

        for (int i = 0; i < 6; i++) {
            dist[i] = INT_MAX;
            parent[i] = -1;
        }

        dist[start] = 0;

        for (int i = 0; i < 6; i++) {
            int u = -1;

            for (int j = 0; j < 6; j++) {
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

        cout << "Shortest Ambulance Route: ";

        for (int i = 0; i < path.size(); i++) {
            cout << locations[path[i]];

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

    g.addRoad(0, 1, 5);
    g.addRoad(0, 2, 3);
    g.addRoad(1, 2, 2);
    g.addRoad(1, 3, 6);
    g.addRoad(2, 4, 4);
    g.addRoad(3, 4, 2);
    g.addRoad(3, 5, 5);
    g.addRoad(4, 5, 3);

    g.dijkstra(0, 5);

    return 0;
}



#include <iostream>
#include <vector>
#include <queue>
using namespace std;

class Graph {
    vector<int> adj[6];
    int indegree[6];

public:
    Graph() {
        for (int i = 0; i < 6; i++) {
            indegree[i] = 0;
        }
    }

    void addPrerequisite(int u, int v) {
        adj[u].push_back(v);
        indegree[v]++;
    }

    void topologicalSort() {
        queue<int> q;

        for (int i = 0; i < 6; i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }

        cout << "Course Completion Order: ";

        int count = 0;

        while (!q.empty()) {
            int current = q.front();
            q.pop();

            cout << current << " ";
            count++;

            for (int i = 0; i < adj[current].size(); i++) {
                int next = adj[current][i];

                indegree[next]--;

                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }

        if (count != 6) {
            cout << endl << "Cycle detected. Topological sorting is not possible.";
        }

        cout << endl;
    }
};

int main() {
    Graph g;

    g.addPrerequisite(0, 2);
    g.addPrerequisite(1, 2);
    g.addPrerequisite(2, 3);
    g.addPrerequisite(2, 4);
    g.addPrerequisite(3, 5);

    g.topologicalSort();

    return 0;
}


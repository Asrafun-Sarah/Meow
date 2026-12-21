#include <iostream>
#include <vector>
#include <stack>

using namespace std;

void DFS(vector<vector<int>>& adj, int start);

int main() {

    vector<vector<int>> adj(7);

    adj[0] = {1, 2};
    adj[1] = {0, 3, 6};
    adj[2] = {0, 3};
    adj[3] = {1, 2, 4, 5};
    adj[6] = {1};
    adj[4] = {3};
    adj[5] = {3};

    DFS(adj, 0);

    return 0;
}

void DFS(vector<vector<int>>& adj, int start) {

    int n = adj.size();

    vector<bool> visited(n, false);

    stack<int> s;

    s.push(start);

    while (!s.empty()) {

        int current = s.top();

        s.pop();

        if (visited[current] == false) {

            visited[current] = true;

            cout << current << " ";

            for (int i = adj[current].size() - 1; i >= 0; i--) {

                int neighbour = adj[current][i];

                if (visited[neighbour] == false) {

                    s.push(neighbour);
                }
            }
        }
    }
}
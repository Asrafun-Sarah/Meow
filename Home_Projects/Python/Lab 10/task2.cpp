#include<iostream>
#include<vector>
#include<queue>
using namespace std ;
void BFS(vector<vector<int>>& adj, int start)
{
    int n = adj.size();

    vector<bool> visited(n, false);

    queue<int> q;

    visited[start] = true;
    q.push(start);

    while (!q.empty())
    {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbour : adj[node])
        {
            if (!visited[neighbour])
            {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
}
int main(){

    vector<vector<int>> adj(7);

    adj[0] = {2, 1};
    adj[2] = {0, 3};
    adj[1] = {0, 6};
    adj[6] = {1};
    adj[3] = {4, 5};
    adj[4] = {3};
    adj[5] = {3};

    BFS(adj , 0);//starting indexing from vertex 0 

    cout<<"Hi."<<endl;
}
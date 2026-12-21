#include<iostream>
#include<vector>
#include<queue>
using namespace std ;

void BFS(vector<vector<int>>& adj , int start);
int main(){

    vector<vector<int>> adj(7);

    adj[0] = {1,2};
    adj[1] = {0, 3 ,6};
    adj[2] = {0, 3};
    adj[6] = {1};
    adj[3] = {1,2,4, 5};
    adj[4] = {3};
    adj[5] = {3};

    BFS(adj , 0);//starting indexing from vertex 0 
}
void BFS(vector<vector<int>>& adj , int start){
    int n = adj.size() ;
    vector<bool>visited(n,false);
    queue<int>q ;
    visited[start] = true ;
    q.push(start);

    while (!q.empty())
    {
        int current = q.front();
        q.pop();
        
        cout << current << " ";
        
        for (int i = 0; i < adj[current].size(); i++)
        {
            int neighbour = adj[current][i];
            
            if (visited[neighbour] == false)
            {
                q.push(neighbour);
            visited[neighbour] = true;
        }
    }
}
}
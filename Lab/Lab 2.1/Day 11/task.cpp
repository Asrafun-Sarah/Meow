#include<iostream>
#include<vector>
#include<climits>
using namespace std;

struct vertex{
    int targetNode;
    int weight;
};

void dijkstra(int number_of_vertices, vector<vector<vertex>>& graph, int start)
{
    vector<int>distance(number_of_vertices, INT_MAX);
    vector<bool>visited(number_of_vertices, false);
    distance[start]=0;

    for(int i=0;i<number_of_vertices;i++)
    {
        int shortest_distance=INT_MAX;
        int index=-1;

        for(int j=0;j<number_of_vertices;j++)
        {
            if(!visited[j] && distance[j]<shortest_distance)
            {
                shortest_distance=distance[j];
                index=j;
            }
        }

        if(index==-1)
            break;

        visited[index]=true;

        for(int j=0;j<graph[index].size();j++)
        {
            int targetNode=graph[index][j].targetNode;
            int weight=graph[index][j].weight;

            if(distance[index]+weight<distance[targetNode])
            {
                distance[targetNode]=distance[index]+weight;
            }
        }
    }

    cout<<"Vertex Distance from Source"<<endl;

    for(int i=0;i<number_of_vertices;i++)
    {
        cout<<i<<"\t"<<distance[i]<<endl;
    }
}

int main()
{
    vector<vector<vertex>>graph;

    cout<<"Number of vertices"<<endl;
    int number_of_vertices;
    cin>>number_of_vertices;

    graph.resize(number_of_vertices);

    cout<<"Number of edges"<<endl;
    int number_of_edges;
    cin>>number_of_edges;

    int u,v,weight;

    cout<<"Enter the vertex values and weights"<<endl;

    for(int i=0;i<number_of_edges;i++)
    {
        cin>>u>>v>>weight;

        graph[u].push_back({v,weight});
        graph[v].push_back({u,weight});
    }

    int start;

    cout<<"Enter the starting vertex"<<endl;
    cin>>start;

    dijkstra(number_of_vertices,graph,start);
}
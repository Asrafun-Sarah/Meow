#include<iostream>
#include<vector>
using namespace std;

struct Edge{
    int targetNode ; 
    int weight ;
};

void dijkstre(int totalNodes , vector<vector<Edge>>& graph , int startNode);

int main(){
    int totalNodes = 6 ; 
    int totalEdges ; 

    vector<vector<Edge>>graph(totalNodes);

    cout<<"Enter total number number of edges : "<<endl;
    cin>>totalEdges;

    cout<<"Enter u , v and weight : "<<endl ;
    for(int i = 0 ; i < totalEdges ; i++ ){
        int u , v , weight ; 
        cin>>u>>v>>weight ;

        graph[u].push_back({v,weight});
        graph[v].push_back({u,weight});
    }

    int startNode ; 
    cout<<"Enter start node : ";
    cin>>startNode;

    dijkstre(totalNodes , graph , startNode );
    return 0;
}

void dijkstre(int totalNodes , vector<vector<Edge>>&graph , int startNode){
    
}
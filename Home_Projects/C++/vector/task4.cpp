#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> name;
    name={"sarah","lily","arpita","Sharmista","Tasnim"};
    for(string i:name){
        cout<<i<<endl;
    }
    return 0;
}
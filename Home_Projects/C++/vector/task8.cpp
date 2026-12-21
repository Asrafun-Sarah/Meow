#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string word;
    vector<string>neww;
    while(cin>>word){
        neww.push_back(word);
        }
        for(string i:neww){
            cout<<i<<endl;
        }
}
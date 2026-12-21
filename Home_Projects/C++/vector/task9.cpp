#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    string sentence;
    vector<string> word;
    while(cin>>sentence){
        word.push_back(sentence);
    }
    for(string i:word){
        cout<<i<<endl;
    }
    return 0;
}
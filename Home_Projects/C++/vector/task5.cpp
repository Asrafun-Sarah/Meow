#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<string>name(6,"Sarah");
    for(string i:name){
        cout<<i<<endl;
    }
    return 0;
}
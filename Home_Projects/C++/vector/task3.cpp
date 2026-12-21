#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<string> name;
    name={"Hello dear whats up ?? What are you doing here?","Nothing , just trying to","what sister?Just say it?","Not tody....","as you wish!!!"};
    for(string i:name){
        cout<<i<<endl;
    }
    return 0;
}

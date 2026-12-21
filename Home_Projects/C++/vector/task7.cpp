#include<iostream>
#include<vector>
#include<string>
using namespace std;
int main(){
    vector<int>vec;
    for(int i=0; i<100 ; i++){
        vec.push_back(i);
    }
    for(int i:vec){
        cout<<i<<endl;
    }
    return 0;
}
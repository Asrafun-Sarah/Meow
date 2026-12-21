#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int> hey(5,-2);
    for(int i:hey){
        cout<<i<<endl;
    }
    return 0;
}
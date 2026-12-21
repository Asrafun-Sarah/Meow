#include<iostream>
#include<string>
#include<vector>
using namespace std;
int main(){
    vector<int>v1;
    cout<<"Is my vector empty?\n"<<v1.empty()<<endl;
    v1={1,2,3,4,5};
    cout<<"is my vector empty?\n"<<v1.empty()<<endl;
    cout<<"The size of the vector is ="<<v1.size()<<endl;
    v1.push_back(9);
    for(int i : v1){
        cout<<i<<" \n";
    }
    cout<<"The third element in my vector is = "<<v1[2]<<endl;
    vector<int>newvec;
    newvec=v1;
    cout<<"The new vector is"<<endl;
    for(int i:newvec){
        cout<<i<<endl;
    }
    return 0;
}

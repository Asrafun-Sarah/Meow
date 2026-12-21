#include<iostream>
#include<set>

using namespace std ; 
int main(){
    int a[4];
    set<int>s ;

    for(int i = 0 ; i < 4 ; i++ ){
        cin>>a[i];
        s.insert(a[i]);
    }

    int dupli = 4 - s.size() ;
    cout<<dupli<<endl;
    
    return 0 ;
}
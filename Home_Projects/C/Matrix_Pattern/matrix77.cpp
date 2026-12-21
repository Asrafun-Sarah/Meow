#include<iostream>
using namespace std ;
int main(){
    int row;
    cin>>row;
    for(int i = 1 ; i<=row ; i++){
        for(int j = 1 ; j<=row ; j++ ){
            cout<<i<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
1 1 1 1
2 2 2 2
3 3 3 3
4 4 4 4*/
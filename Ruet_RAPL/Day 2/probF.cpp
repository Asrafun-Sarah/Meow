#include<iostream>
#include<cstdlib>
using namespace std;
int main(){
    int column,row,num,moves=0;
    for(int i=1 ; i<=5 ; i++ ){
        for(int j=1 ; j<=5 ; j++ ){
            cin>>num;
            if(num==1){
                row=i;
                column=j;
        }
    }
}
moves=abs(column-3)+abs(row-3); 
    cout<<moves<<endl;
    return 0;
}
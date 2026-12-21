/*
    
             A             
          A     C          
       *           *       
    *                 *    
 *  *  *  *  *  *  *  *  * 
*/
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=1; i<=n ; i++){
        int di=0;
        char c='A';
        for(int j=1;j<=(2*n-1);j++){
            if(j-i==4||i+j==n+1||i==n){
                cout<<" "<<c<<" ";
                di++;
            }
            if(di>=1){
                c++;
            }
            if(!(j-i==4||i+j==n+1||i==n)){
                cout<<"   ";
            }
        }
        cout<<endl;
    }
    return 0;
}
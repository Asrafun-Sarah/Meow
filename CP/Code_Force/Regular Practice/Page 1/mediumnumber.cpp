#include<iostream>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
    int a[3];
    for(int i=0; i<3 ; i++ ){
        cin>>a[i];
    }
    int temp;
    for(int i=0 ; i<2 ; i++){
        for(int j=0 ; j<2-i ; j++){
            if(a[j]>a[j+1]){
                temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    cout<<a[1]<<endl;
}
    return 0;
}

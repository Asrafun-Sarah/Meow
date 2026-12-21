#include<iostream>

using namespace std ;

int main(){
    int t ,n,k;
    cin>>t ;

    int x,y ;

    while (t--){
        cin>>n>>k;
        int q[n];
        int r[n];
        for(int i = 0 ; i < n ; i++){
            cin>>q[i];
            cin>>r[i];
        }
        int op = 0 ;
        for(int i = 1 ; i <= k ; i++ ){
            y = i ;
            for(int l = 100 ; l>0 ; l--){
            x = l ;
            if(x>y){
            int div = x/y ;
            int cntq = 0 ;
            int cntr = 0 ;
            for(int e = 0 ; e < n ; e++){
                if (div == q[e]){
                    cntq++ ;
                }
            }
            for(int e = 0 ; e < n ; e++){
                if(x%y==r[e]){
                    cntr++ ;
                }
            }
            if(cntq>0 && cntr>0){
                cout<<"check : "<<x<<" "<<y<<endl;
                op++;
                goto start_outer ;
            }
        }
    }
    start_outer: ;
}
cout<<op<<endl;
}
    return 0 ;
}
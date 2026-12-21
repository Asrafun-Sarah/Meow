
#include<iostream>
#include<cstdlib>

using namespace std;

int main(){
    int t,a,n;
    cin>>t;

    while(t--){
        cin>>n;

        int a[n];
        for( int i = 0 ; i < n ; i++){
            cin>>a[i];
        }
        int sum = 0 ;  

        for(int i = 0 ; i < n ; i ++ ){
            int count = 0;
            for( int k = i ; k >0 ; k--){
                if(a[i]==a[k-1]){
                    goto start_outer;
                }
            }
            for(int j = 0 ; j < n ; j ++){
                if(a[i]==a[j]){
                    count++;
                }
            }
            if(count != a[i]){
                int rem ; 
                if(count<a[i]){
                    rem = count ;
                }
                else{
                    rem = count-a[i] ; 
                }
                sum = rem + sum ;
            }
            start_outer : ;
        }

        cout<<sum<<endl;
    }
    return 0 ;
}

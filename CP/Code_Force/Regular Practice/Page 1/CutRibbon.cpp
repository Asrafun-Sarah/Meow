/* #include<iostream>
#include<algorithm>

using namespace std ;

int main(){
    int n,a,b,c ;
    cin>>n>>a>>b>>c;

    int arr[] = {a,b,c};

    sort(arr,arr+3);

    if(n%arr[0]==0){
        cout<<(n/arr[0])<<endl;
    }
    else if((n-arr[1])%arr[0]==0){
        cout<<((n-arr[1])/arr[0])+1<<endl;
    }
    else if(n%arr[1]==arr[0]){
        cout<<((n/arr[1]+1))<<endl ;
    }
    else {
        cout<<"2"<<endl ;
    }

    return 0 ;
}*/

#include<iostream>

using namespace std ;

int main(){
    int n,a,b,c ;
    cin>>n>>a>>b>>c;

    int fimin = min(a,min(b,c));
    int ans = 0 ;

    for(int cut = 0 ; cut <= n/fimin ; cut++ ){
        int remaining = n - cut*fimin ;
        if (remaining < 0 ){
            break ;
        }
        if (remaining % b == 0) {
            ans = max(ans, cut + remaining / b);
        }
        if (remaining % c == 0) {
            ans = max(ans, cut + remaining / c);
        }
    }
    cout<<ans<<endl ;
   
    return 0;
}
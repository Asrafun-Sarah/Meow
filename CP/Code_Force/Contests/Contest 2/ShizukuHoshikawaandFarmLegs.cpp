#include<iostream>

using namespace std;

int main(){

    int t,n;
    cin>>t;

    while(t--){
        cin>>n;
        int count = 0;
        if(n%4 == 0 ){
            int ans = n/4 +1; 
            cout<<ans<<endl;
            continue;
        }
        else if((n%4)%2 == 0 ){
            int ans2 = (n/4) + 1 ;
            cout<<ans2<<endl; 
            continue;
        }
        else {
            cout<<"0"<<endl;
        }
    }

    return 0;
}
/* int main(){
    int t,n;
    cin>>t;

    int count_chik = 0;

    while(t--){
        cin>>n;//number of legs

        int count_chik = 0;

        if(n%2==0){
            count_chik++ ;
            int remain = n%4 ;
            if(remain%2 == 0 ){
                count_chik++ ;
            }
        }
        cout<<count_chik<<endl;
    }
    return 0;
}*/
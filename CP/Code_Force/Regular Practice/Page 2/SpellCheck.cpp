#include<iostream>

using namespace std ;

int main(){
    int t ;
    cin>>t ;
    while(t--){
        int n ;
        cin>>n ;
        string s ;
        cin>>s ;
        if(n!=5){
            cout<<"NO"<<endl ;
            continue ;
        }
        int Tcount = 0 ;
        int icount = 0 ;
        int mcount = 0 ;
        int ucount = 0 ;
        int rcount = 0 ;

        for(int i = 0 ; i < 5 ; i++ ){
            if(s[i]=='T' && Tcount==0){
                Tcount++ ;
            }
            if(s[i]=='i' && icount==0){
                icount++ ;
            }
            if(s[i]=='m' && mcount==0){
                mcount++ ;
            }
            if(s[i]=='u' && ucount==0){
                ucount++ ;
            }
            if(s[i]=='r' && rcount==0){
                rcount++ ;
            }
        }
        if(Tcount == 1 && icount == 1 && mcount == 1 && ucount == 1 && rcount == 1 ){
            cout<<"YES"<<endl ;
        }
        else{
            cout<<"NO"<<endl ;
        }
    }

    return 0 ;
}
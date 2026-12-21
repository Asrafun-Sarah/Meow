#include<iostream>

using namespace std ; 

int main(){
    string s ; 
    cin>>s ; 

    int count1 = 0 ;
    int count2 = 0 ;
    int count3 = 0 ;

    for(int i = 0 ; i < s.size() ; i = i + 2  ){
        if(s[i]=='1'){
            count1++ ;
        }
        else if(s[i]=='2'){
            count2++ ;
        }
        else{
            count3++ ;
        }
    }

    for(int i = 0 ; i < count1 ; i++ ){
        cout<<"1";
        if(i!=count1-1 || count2 > 0 || count3 > 0 ){
            cout<<"+";
        }
    }
    for(int i = 0 ; i < count2 ; i++ ){
        cout<<"2";
        if(i!=count2-1 || count3 > 0 ){
            cout<<"+";
        }
    }
    for(int i = 0 ; i < count3 ; i++ ){
        cout<<"3";
        if(i!=count3-1){
            cout<<"+";
        }
    }
    cout<<endl;
    return 0 ;
}
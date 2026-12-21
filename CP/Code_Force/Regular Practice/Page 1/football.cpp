/* #include<iostream>
using namespace std;

int main(){

    string x;
    cin>>x;

    int count_1 = 0 ;
    int count_0 = 0 ; 

    for(int i = 0 ; i < x.size() ; i++ ){

        if(x[i]== '0'){
            count_0 ++ ;

            if(i+1 < x.size() && x[i+1] == '1'){
                count_0 = 0;
            }
        }

        else{
            count_1 ++ ;
            if(i+1 < x.size() && x[i+1] == '0'){
                count_1 = 0;
            }
        }
        
        if(count_0 == 7 || count_1 == 7){
            cout<<"YES"<<endl;
            return 0;
        }

    }

    cout<<"NO"<<endl;
    
    return 0;
}*/

#include<iostream>

using namespace std;

int main(){

    string s;
    cin>>s;

    int count0 = 0 ; 
    int count1 = 0 ; 

    for( int i = 0 ; i < s.size() ; i++ ){
        if(s[i] == '0'){
            count0++ ; 
            count1 = 0 ; 
        }

        else{
            count1++ ; 
            count0 = 0 ;
        }
        if(count0 == 7 || count1 == 7){
            cout<<"YES";
            return 0 ; 
        }
    }
    
    cout<<"NO";

    return 0;
}
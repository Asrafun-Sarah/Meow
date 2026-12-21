/*I - Vaag jaabe? */
#include<iostream>
using namespace std;
int main(){
    long long t,a ,b ;
    cin>> t;
    while(t--){
        long long digit=0;
        cin>> a >> b;
        if(b==0)
        continue;
        for( ; a%b != 0 ; ){
            digit++;
            a++;
        }
         cout<< digit<<"\n";
    }
    return 0;
}

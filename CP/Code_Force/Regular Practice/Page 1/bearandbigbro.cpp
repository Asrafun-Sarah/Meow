//done
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cin>>a>>b;
    int lim=a,bob=b;
    int year=1;
    while(1){
        lim=lim*3;
        bob=bob*2;
        if(lim>bob){
            cout<<year;
            break;
        }
        year++;
    }
    return 0;
}
//done
#include<iostream>
using namespace std;
int main(){
    int x;
    cin>>x;
    int steps=0;
    int rem;
        steps=x/5;
        rem=x%5;
        if(rem==0){
            cout<<steps;
        }
        else{
            steps++;
            cout<<steps;
        }
        return 0;
}

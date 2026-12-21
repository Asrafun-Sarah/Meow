#include<iostream>
using namespace std;
int main(){
    int N;
    cin>>N;
    int marks[N];
    int sum =0;
    for(int i=0;i<N;i++){
cin>>marks[i];
sum = sum+marks[i];
    }
cout<<"Sum is = "<<sum<<"\n";
    
}
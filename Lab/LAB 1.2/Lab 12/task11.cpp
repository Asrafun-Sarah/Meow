#include<iostream>
#include<thread>

using namespace std ;

int sum1 = 0 , sum2 = 0 ;

void firstHalf(int a[] , int n){
    for(int i = 0 ; i < n/2 ; i++ ){
        sum1 = sum1 + a[i] ;
    }
    cout<<"Sum of first half is = "<<sum1<<endl ;
}
void secondtHalf(int a[] , int n){
    for(int i = n/2 ; i < n ; i++ ){
        sum2 = sum2 + a[i] ;
    }
    cout<<"Sum of second half is = "<<sum2<<endl ;
}
int main(){
    int a[] = {1 , 2 , 3, 4, 5,6 ,7 ,8, 9 , 10};
    int n = 10 ;
    thread t1(firstHalf , a , n);
    t1.join();
    thread t2(secondtHalf, a , n);
    t2.join();

    int sum = sum1 + sum2 ;
    cout<<"Sum of the array is : "<<sum<<endl ;

    return 0 ;
}
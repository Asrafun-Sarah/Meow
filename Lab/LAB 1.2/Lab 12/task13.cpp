#include <iostream>
#include <thread>
using namespace std;

int arr[]={2, 9, 1, 7, 5, 8, 3, 6};
int n = 8;

int max1, max2;

void findMax1(){
    max1 = arr[0];
    for (int i = 1; i < n/2; i++)
        if (arr[i] > max1) max1 = arr[i];
}

void findMax2(){
    max2 = arr[n/2];
    for (int i = n/2 + 1; i < n; i++)
        if (arr[i] > max2) max2 = arr[i];
}

int main(){
    thread t1(findMax1);
    thread t2(findMax2);

    t1.join();
    t2.join();

    int finalMax = (max1 > max2) ? max1 : max2;
    cout << "\nMaximum = "<<finalMax<<endl<<endl ;
    return 0;
}
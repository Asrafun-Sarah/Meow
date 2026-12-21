#include <iostream>
#include <thread>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

void checkPrime(int n) {
    if (isPrime(n))
        cout << n << " is Prime\n";
    else
        cout << n << " is Not Prime\n";
}

int main(){
    int nums[] = {11, 15, 17, 20};

    thread t1(checkPrime, nums[0]);
    thread t2(checkPrime, nums[1]);
    thread t3(checkPrime, nums[2]);
    thread t4(checkPrime, nums[3]);

    t1.join();
    t2.join();
    t3.join();
    t4.join();


    return 0 ;
}
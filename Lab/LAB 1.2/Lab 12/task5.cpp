#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

int Count = 0;
mutex mtx ;

void task(){
    for(int i = 0; i < 10; i++) {
        lock_guard<mutex>lock(mtx);
        Count++;
        cout << "Count is = "<<Count<<endl;
    }
}

int main() {
    thread t1(task) ;
    thread t2(task) ;

    t1.join() ;
    t2.join() ;

    return 0 ;

}
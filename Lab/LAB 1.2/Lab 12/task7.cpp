#include <iostream>
#include <thread>
using namespace std;

void task(){
    cout<<"Thread running\n";
}
/*void work(){
    cout<<"Detached thread.\n";
}*/

int main() {
    thread t1(task);
    //thread t2(task);
    //thread w(work);
    cout<<"This is main function.\n";

    t1.join();
    //t1.detach();
    //t.detach();
    //w.join() ;
   // w.detach();

    cout<<"Main ends\n";
}
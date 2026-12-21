#include<iostream>

using namespace std;

int main(){
    int year;
    cin>>year;

    while(1){
        year++;  

        int d[10] = {0} ;
        int t = year;
        int ok = 1 ;   

        while (t> 0) {
            int digit = t%10;

            if (d[digit] == 1) {
                ok = 0;
                break;
            }

            d[digit] = 1;
            t/= 10;
        }

        if(ok== 1 ) {
            cout << year ;
            break;
        }
    }

    return 0 ;
}
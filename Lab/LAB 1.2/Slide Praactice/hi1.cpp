#include <iostream>

using namespace std;

int main(){
    string g, h, p;
    cin>>g>>h>>p ;

    int count[26] = {0};

    for (int i = 0; i<g.size() ; i++)
        count[g[i] - 'A']++ ;

    for (int i = 0; i<h.size(); i++)
        count[h[i] - 'A']++ ;

    for (int i = 0; i<p.size() ; i++)
        count[p[i] - 'A']-- ;

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            cout<<"NO" ;
            return 0;
        }
    }

    cout<<"YES" ;
    return 0 ;
}
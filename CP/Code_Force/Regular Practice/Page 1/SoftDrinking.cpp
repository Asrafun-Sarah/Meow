//accepted
#include<iostream>
using namespace std;
int main(){
    int n, k, l, c, d, p, nl, np;
    cin>>n>>k>>l>>c>>d>>p>>nl>>np;
    int liquid=k*l;
    //enough for liquid/nl;
    int l_toast=liquid/nl;
    //For limes
    int lime_toast=c*d;
    int salt_toast=p/np;
    if(l_toast < lime_toast && l_toast < salt_toast){
        cout<<l_toast/n<<endl;
    }
    else if(l_toast>lime_toast && lime_toast<salt_toast){
        cout<<lime_toast/n<<endl;
    }
    else{
        cout<<salt_toast/n<<endl;
    }
    return 0;
}
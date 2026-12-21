#include<iostream>
using namespace std;

int main(){
    string ptr,txt;
    cin>>ptr>>txt;
    int len=0;
    for(int i=0 ; i<txt.size() ; i++){
        for(int j=0 ; j<ptr.size() ; j++){
            if(txt[i]==ptr[j]){
                len++;
            }
        }

    }
}
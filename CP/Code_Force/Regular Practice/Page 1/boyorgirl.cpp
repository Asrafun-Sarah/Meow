#include<iostream>
#include<string>
using namespace std;
int main(){
    string s;
    cin>>s;
    int digit2 = 0;
    int dupli=0;
    int length = s.size();
    for(int i=0 ; i<length ; i++ ){
        int digit = 0;
        for(int j=0 ; j<length ; j++ ){
            if(s[i]==s[j] && i!=j ){
                break;
            }
            else{
                digit++;
            }
        }
            if(digit==0){
                digit2++;
            }
        }
        if(digit2%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<<endl;
    }
    return 0;
}

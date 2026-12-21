/* #include<iostream>
using namespace std;
int main(){
    string s;
    cin>>s;
    int count = 0;
    for(int i=0 ; i<s.size() ; i++){
        for(int j=0 ; j<s.size() ; j++){
            if(s[i]==s[j] && i!=j ){
                continue;
            }
        }
        count++;
    }
    if(count%2==0){
        cout<<"CHAT WITH HER!"<<endl;
    }
    else{
        cout<<"IGNORE HIM!"<<endl;
    }
    return 0;
}*/
#include<iostream>
#include<string>
#include<set>

using namespace std;

int main(){
    string s;
    cin>>s;

    set<char>distinct_char;

    for(char c : s ){
        distinct_char.insert(c);
    }

    int size = distinct_char.size();

    if(size%2==0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
    }

    return 0;
}
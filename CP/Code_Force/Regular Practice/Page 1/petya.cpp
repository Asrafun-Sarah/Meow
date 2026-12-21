/*#include<iostream>
#include<string>
using namespace std;
int main(){
    string str;
    cin>>str;
    char c;
    cin>>c;
    cout<<"The index of the character is : "<<endl;
    int count=0;
    for(int i=0 ; i<str.size() ; i++){
        if(str[i]==c){
            cout<<"str["<<i<<"] " ;
            count++;
        }
        else 
        {
            continue;
        }
    }
    if(count==0){
        cout<<"-1"<<endl;
    }
    return 0;
}*/

#include<iostream>
#include<string>

using namespace std;

int main(){
    string s1,s2;

    cin>>s1>>s2;

    string s1New,s2New;

    for(int i = 0 ; i < s1.size() ; i++){
        char c1 = s1[i];
        char c2 = s2[i];
        if(c1 >= 'A' && c1 <= 'Z'){
            c1=c1+('a'-'A');
        }
        if(c2 >= 'A' && c2 <= 'Z'){
            c2=c2+('a'-'A');
        }
        s1New.push_back(c1);
        s2New.push_back(c2);
    }

    if(s1New==s2New){
        cout<<"0"<<endl;
    }
    else if(s1New<s2New){
        cout<<"-1"<<endl;
    }
    else{
        cout<<'1'<<endl;
    }

    return 0;
}
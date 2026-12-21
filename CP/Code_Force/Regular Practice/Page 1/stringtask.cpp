#include<iostream>

using namespace std;

int main(){
    string s;
    cin>>s;

    string sNew;
    int k=0;

    for(int i = 0  ; i < s.size() ; i++ ){
        char c = s[i];
        if( c=='A'|| c=='a'|| c=='O'|| c=='o'|| c=='Y'|| c=='y'|| c=='E'|| c=='e'|| c=='U'|| c=='u'|| c=='I'|| c=='i'){
            continue;
        }
        if( c >= 'A' && c <= 'Z'){
            c=c+('a'-'A');
        }
        sNew.push_back('.');
        sNew.push_back(c);
    }
    cout<<sNew<<endl;
    
    return 0;
}
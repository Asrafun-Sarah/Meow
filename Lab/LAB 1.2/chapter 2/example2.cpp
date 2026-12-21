#include<iostream>
#include<cstdlib>
#include<cstring>

using namespace std ;
# define SIZE 25

class strtype{
    char *p ;
    int len ;
    public:

    strtype(){
        p = (char *)malloc(SIZE) ;
        if(!p){
            cout<<"Allocation error ."<<endl ;
            exit(1) ;
        }
        *p = '\0' ;
        len = 0 ;
    }
    ~strtype(){
        cout<<"Freeing memory \n" ;
        free(p) ;
    }
    void setString(const char *ptr ){
        if(strlen(p)>SIZE){
            cout<<"String is too long .\n" ;
            return ;
        }
        strcpy(p,ptr) ;
        len = strlen(p) ;
    }

    void show(){
        cout<<p<<" - length "<<len<<endl ;
    }

};

int main(){
    strtype s1 , s2 ;

    s1.setString("This is a test . ") ;
    s2.setString("This is C++ ") ;

    s1.show() ;
    s2.show() ;

    return 0 ;

}
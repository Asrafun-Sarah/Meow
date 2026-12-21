/*
TIME LIMIT EXECCEDED
#include<iostream>

using namespace std ;

int main(){
    int n,m;
    cin>>n>>m;
    int a[m];

    for(int i = 0 ; i < m ; i++ ){
        cin>>a[i];
    }
    long long taskTime = 0 ;
    int check ;
    int hey = 1 ;

    for(int i = 0 ; i < m ; i++ ){
        check = hey ;
        for(  ; check <= n ; check++ ){
            hey = check ;
            if(a[i]==check){
                break ;
            }
            taskTime++ ;
            if(check==n){
                check = 0 ;
            }
        }
    }

    cout<<taskTime<<endl;

    return 0 ;
}*/

/* #include<iostream>

using namespace std ;
int main(){
    int n , m ;
    cin>>n>>m ;
    int a[m] ;

    for(int i = 0 ; i < m ; i++){
        cin>>a[i] ;
    }

    int taskTime = 0 ; 
    int check ;
    int hey = 1 ;

    for(int i = 0 ; i < m ; i++){
        check = hey ;
        for( ; check <= n ; check++ ){
            hey = check ;
            taskTime++ ;
            if(check == a[i]){
                break ;
            }
            if(check == n){
                check = 0 ;
            }
        }
        hey++;
    }
    cout<<(taskTime-1)<<endl ;
    return 0 ;
}*/

#include<iostream>

using namespace std; 

int main(){
    int n, m;
    cin>>n>>m;

    long long taskTime = 0 ;
    int check = 1 ; 

    while(m--){
        int x ; 
        cin>>x;
        if(x>=check){
            taskTime = taskTime + x  - check ;
        }
        else{
            taskTime = taskTime + ( n - check + x );
        }

        check = x ;
    }

    cout<<taskTime<<endl ;

    return 0 ;
}
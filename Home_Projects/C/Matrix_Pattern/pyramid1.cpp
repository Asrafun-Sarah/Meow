#include<iostream>
using namespace std;
int main(){/* 
       *
      ***
     *****
    *******
   *********
  ***********
 *************
****************/
    int col;
    cin>>col;
    for(int i = 1 ; i<=col ; i++ ){//for column and started from i=1
        for(int j = 1 ; j <= col - i ; j++ ){/*row increase and space decrease when row 1= space 2,,,row=2 space 1 ,,row 3 , space 0 */
           cout<<" ";                       /*so col - i ,1st condition for  2 space */
        }
        for( int k = 1 ; k<=(2*i-1); k++ ){
            cout<<"*";
        }
        cout<<"\n";
    }
return 0 ;
}
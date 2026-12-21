#include<iostream>

using namespace std;

int main(){

    int n;  
    cout<<"Enter the number of students : ";
    cin>>n ;
    int marks[n];
    
    cout<<"Enter the marks of the students : " ;

    for(int i = 0 ; i < n ; i++ ){
        cin>>marks[i];
    }

    cout<<endl;
    cout<<"Serial       Marks       Grades: " <<endl;
    cout<<endl;

    for(int i = 0 ; i < n ; i++ ){
        if(marks[i]>=65){
            cout<<"  "<<(i+1)<<"           "<<marks[i]<<"          "<<"B+"<<endl;
        }
        else if(marks[i]>=40){
            cout<<"  "<<(i+1)<<"           "<<marks[i]<<"          "<<"C-"<<endl;
        }
        else{
            cout<<"Dont know -_-";
        }
        cout<<endl;
        cout<<"--------------------------------------"<<endl;
        cout<<endl;
    }

    return 0 ;
}
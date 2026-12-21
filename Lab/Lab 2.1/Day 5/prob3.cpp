#include<iostream>
#include<stack>
using namespace std;

int main(){

    string postfix;

    cout<<"Enter Postfix Expression: ";
    cin>>postfix;

    stack<string> s;

    for(char ch : postfix){

        if(isalnum(ch)){

            string operand(1,ch);
            s.push(operand);
        }

        else{

            string op1=s.top();
            s.pop();

            string op2=s.top();
            s.pop();

            string expression=ch+op2+op1;

            s.push(expression);
        }
    }

    cout<<"Prefix Expression: "<<s.top();

    return 0;
}
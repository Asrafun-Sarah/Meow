#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int main(){

    string prefix;

    cout<<"Enter Prefix Expression: ";
    cin>>prefix;

    reverse(prefix.begin(),prefix.end());

    stack<string> s;

    for(char ch : prefix){

        if(isalnum(ch)){

            string operand(1,ch);
            s.push(operand);
        }

        else{

            string op1=s.top();
            s.pop();

            string op2=s.top();
            s.pop();

            string expression=op1+op2+ch;

            s.push(expression);
        }
    }

    cout<<"Postfix Expression: "<<s.top();

    return 0;
}
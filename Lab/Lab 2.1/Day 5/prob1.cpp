#include<iostream>
#include<stack>
#include<algorithm>
using namespace std;

int precedence(char op){

    if(op == '^')
        return 3;
    if(op == '*' || op == '/')
        return 2;
    if(op == '+' || op == '-')
        return 1;

    return 0;
}

string infixToPrefix(string infix){

    reverse(infix.begin(), infix.end());

    for(int i=0; i<infix.length(); i++){

        if(infix[i]=='(')
            infix[i]=')';

        else if(infix[i]==')')
            infix[i]='(';
    }

    stack<char> s;
    string postfix="";

    for(char ch : infix){

        if(isalnum(ch))
            postfix += ch;

        else if(ch=='(')
            s.push(ch);

        else if(ch==')'){

            while(!s.empty() && s.top()!='('){
                postfix += s.top();
                s.pop();
            }

            s.pop();
        }

        else{

            while(!s.empty() && precedence(s.top())>=precedence(ch)){
                postfix += s.top();
                s.pop();
            }

            s.push(ch);
        }
    }

    while(!s.empty()){

        postfix += s.top();
        s.pop();
    }

    reverse(postfix.begin(), postfix.end());

    return postfix;
}

int main(){

    string infix;

    cout<<"Enter Infix Expression: ";
    cin>>infix;

    cout<<"Prefix Expression: "<<infixToPrefix(infix);

    return 0;
}
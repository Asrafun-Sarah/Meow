#include<iostream>
#include<stack>
#include<cctype>

using namespace std;

int precedence(char op){

    if(op == '^')
        return 3;

    if(op == '*' || op == '/' || op == '%')
        return 2;

    if(op == '+' || op == '-')
        return 1;

    return 0;
}

string infixToPostfix(string expression){

    stack<char> s;
    string postfix = "";

    for(char ch : expression){

        if(isalnum(ch)){
            postfix += ch;
        }

        else if(ch == '('){
            s.push(ch);
        }

        else if(ch == ')'){

            while(!s.empty() && s.top() != '('){
                postfix += s.top();
                s.pop();
            }

            s.pop();
        }

        else{

            while(!s.empty() &&
                  precedence(s.top()) >= precedence(ch)){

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

    return postfix;
}

int main(){

    string expression;

    cout << "Enter an infix expression: ";
    cin >> expression;

    cout << "Postfix Expression: "
         << infixToPostfix(expression);

    return 0;
}
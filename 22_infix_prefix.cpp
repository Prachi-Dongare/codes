#include <iostream>
#include <stack>
#include <string>
#include <cctype>
#include <algorithm>
using namespace std;

// Precedence
int prec(char c){
    if(c=='+'||c=='-') return 1;
    if(c=='*'||c=='/') return 2;
    if(c=='^') return 3;
    return 0;
}

// Direct infix to prefix
string infixToPrefix(string infix){
    reverse(infix.begin(), infix.end());
    for(char &c: infix){
        if(c=='(') c=')';
        else if(c==')') c='(';
    }

    stack<char> st;
    string prefix="";
    
    for(size_t i=0;i<infix.size();i++){
        char c = infix[i];
        if(isdigit(c)){  // multi-digit number
            string num="";
            while(i<infix.size() && isdigit(infix[i])) { num += infix[i]; i++; }
            prefix = num + " " + prefix;
            i--;
        }
        else if(c==')') st.push(c);
        else if(c=='('){
            while(!st.empty() && st.top()!=')'){ prefix = st.top() + string(" ") + prefix; st.pop(); }
            st.pop();
        }
        else{ // operator
            while(!st.empty() && prec(st.top())>prec(c)){
                prefix = st.top() + string(" ") + prefix; st.pop();
            }
            st.push(c);
        }
    }

    while(!st.empty()){ prefix = st.top() + string(" ") + prefix; st.pop(); }

    return prefix;
}

int main(){
    string infix;
    cout<<"Enter infix expression: ";
    getline(cin,infix);

    string prefix = infixToPrefix(infix);
    cout<<"Prefix expression: "<<prefix<<endl;
}

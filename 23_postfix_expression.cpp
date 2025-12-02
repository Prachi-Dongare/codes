#include <iostream>
#include <stack>
#include <sstream>
using namespace std;

int evaluatePostfix(string expr){
    stack<int> st;
    stringstream ss(expr);
    string token;

    while(ss >> token){
        if(isdigit(token[0])){       // if token is number
            st.push(stoi(token));
        }
        else {                        // operator
            if(st.size() < 2){
                cout << "Error: Invalid expression\n";
                return 0;
            }
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();

            switch(token[0]){
                case '+': st.push(a+b); break;
                case '-': st.push(a-b); break;
                case '*': st.push(a*b); break;
                case '/': st.push(a/b); break;
                case '^': {
                    int res=1;
                    for(int i=0;i<b;i++) res*=a;
                    st.push(res);
                    break;
                }
                default: 
                    cout << "Unknown operator: " << token << "\n"; 
                    return 0;
            }
        }
    }

    if(st.size() != 1){
        cout << "Error: Invalid expression\n";
        return 0;
    }

    return st.top();
}

int main() {
    string postfix;
    cout << "Enter postfix expression (space separated): ";
    getline(cin, postfix);

    int result = evaluatePostfix(postfix);
    cout << "Result: " << result << endl;

    return 0;
}



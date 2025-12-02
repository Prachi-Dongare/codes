#include <iostream>
#include <stack>
#include <string>
#include <cctype> // for isdigit
using namespace std;

// Function to return precedence of operators
int precedence(char op) {
    if(op == '+' || op == '-') return 1;
    if(op == '*' || op == '/') return 2;
    if(op == '^') return 3;
    return 0;
}

// Function to convert infix to postfix
string infixToPostfix(string infix) {
    stack<char> st;
    string postfix = "";
    
    for (size_t i = 0; i < infix.length(); i++) {
        char c = infix[i];

        // Skip spaces
        if (c == ' ') continue;

        // If digit, handle multi-digit number
        if (isdigit(c)) {
            while(i < infix.length() && isdigit(infix[i])) {
                postfix += infix[i++];
            }
            postfix += ' '; // space to separate numbers
            i--; // adjust for extra increment
        }
        // If '(', push to stack
        else if (c == '(') {
            st.push(c);
        }
        // If ')', pop until '('
        else if (c == ')') {
            while(!st.empty() && st.top() != '(') {
                postfix += st.top(); postfix += ' ';
                st.pop();
            }
            if(!st.empty() && st.top() == '(') st.pop(); // remove '('
            else { cout << "Error: Mismatched parentheses\n"; return ""; }
        }
        // If operator
        else {
            while(!st.empty() && precedence(st.top()) >= precedence(c)) {
                postfix += st.top(); postfix += ' ';
                st.pop();
            }
            st.push(c);
        }
    }

    // Pop remaining operators
    while(!st.empty()) {
        if(st.top() == '(') { cout << "Error: Mismatched parentheses\n"; return ""; }
        postfix += st.top(); postfix += ' ';
        st.pop();
    }

    return postfix;
}

int main() {
    string infix;

    cout << "Enter infix expression: ";
    getline(cin, infix);

    string postfix = infixToPostfix(infix);

    if(postfix != "") {
        cout << "Postfix expression: " << postfix << endl;
    }

    return 0;
}

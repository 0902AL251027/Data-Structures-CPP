
#include <iostream>
#include <stack>
#include <cctype>
using namespace std;

// Function to check operator precedence
int precedence(char op) {
    if (op == '^')
        return 3;
    else if (op == '*' || op == '/')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

// Function to convert infix to postfix
string infixToPostfix(string infix) {
    stack<char> s;
    string postfix = "";

    for (int i = 0; i < infix.length(); i++) {
        char ch = infix[i];

        // If operand, add to postfix
        if (isalnum(ch)) {
            postfix += ch;
        }

        // If opening bracket, push into stack
        else if (ch == '(') {
            s.push(ch);
        }

        // If closing bracket
        else if (ch == ')') {
            while (!s.empty() && s.top() != '(') {
                postfix += s.top();
                s.pop();
            }
            if (!s.empty())
                s.pop();
        }

        // If operator
        else {
            while (!s.empty() && s.top() != '(' &&
                   precedence(s.top()) >= precedence(ch)) {
                postfix += s.top();
                s.pop();
            }

            s.push(ch);
        }
    }

    // Pop remaining operators
    while (!s.empty()) {
        postfix += s.top();
        s.pop();
    }

    return postfix;
}

// Main function
int main() {
    string infix;

    cout << "Enter Infix Expression: ";
    cin >> infix;

    cout << "Infix Expression: " << infix << endl;

    cout << "Postfix Expression: "
         << infixToPostfix(infix) << endl;

    return 0;
}

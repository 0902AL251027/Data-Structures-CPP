
#include <iostream>
#include <stack>
using namespace std;

// Function to check matching brackets
bool isMatching(char open, char close) {
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

// Function to check balanced parentheses
bool isBalanced(string expression) {
    stack<char> s;

    for (int i = 0; i < expression.length(); i++) {
        char ch = expression[i];

        // Push opening brackets
        if (ch == '(' || ch == '{' || ch == '[') {
            s.push(ch);
        }

        // Check closing brackets
        else if (ch == ')' || ch == '}' || ch == ']') {

            if (s.empty()) {
                return false;
            }

            char top = s.top();
            s.pop();

            if (!isMatching(top, ch)) {
                return false;
            }
        }
    }

    // Stack must be empty
    return s.empty();
}

// Main function
int main() {
    string expression;

    cout << "Enter an expression: ";
    cin >> expression;

    if (isBalanced(expression)) {
        cout << "Parentheses are Balanced.\n";
    }
    else {
        cout << "Parentheses are Not Balanced.\n";
    }

    return 0;
}

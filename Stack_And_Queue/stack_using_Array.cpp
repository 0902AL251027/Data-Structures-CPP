
#include <iostream>
using namespace std;

#define SIZE 5

int stack[SIZE];
int top = -1;

// Push operation
void push(int value) {
    if (top == SIZE - 1) {
        cout << "Stack Overflow!\n";
    }
    else {
        top++;
        stack[top] = value;
        cout << value << " pushed into stack.\n";
    }
}

// Pop operation
void pop() {
    if (top == -1) {
        cout << "Stack Underflow!\n";
    }
    else {
        cout << "Popped element: " << stack[top] << endl;
        top--;
    }
}

// Peek operation
void peek() {
    if (top == -1) {
        cout << "Stack is empty.\n";
    }
    else {
        cout << "Top element: " << stack[top] << endl;
    }
}

// Display operation
void display() {
    if (top == -1) {
        cout << "Stack is empty.\n";
    }
    else {
        cout << "Stack elements:\n";

        for (int i = top; i >= 0; i--) {
            cout << stack[i] << endl;
        }
    }
}

// Main function
int main() {
    int choice, value;

    do {
        cout << "\n--- Stack Using Array ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Peek\n";
        cout << "4. Display\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                push(value);
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}

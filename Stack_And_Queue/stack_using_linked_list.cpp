
#include <iostream>
using namespace std;

// Structure of a node
struct Node {
    int data;
    Node* next;
};

Node* top = NULL;

// Push operation
void push(int value) {
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = top;

    top = newNode;

    cout << value << " pushed into stack.\n";
}

// Pop operation
void pop() {
    if (top == NULL) {
        cout << "Stack Underflow!\n";
        return;
    }

    Node* temp = top;

    cout << "Popped element: " << top->data << endl;

    top = top->next;

    delete temp;
}

// Peek operation
void peek() {
    if (top == NULL) {
        cout << "Stack is empty.\n";
    }
    else {
        cout << "Top element: " << top->data << endl;
    }
}

// Display operation
void display() {
    if (top == NULL) {
        cout << "Stack is empty.\n";
        return;
    }

    Node* temp = top;

    cout << "Stack elements:\n";

    while (temp != NULL) {
        cout << temp->data << endl;
        temp = temp->next;
    }
}

// Main function
int main() {
    int choice, value;

    do {
        cout << "\n--- Stack Using Linked List ---\n";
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

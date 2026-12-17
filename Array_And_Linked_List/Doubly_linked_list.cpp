
#include <iostream>
using namespace std;

// Structure of a node
struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* head = NULL;
Node* tail = NULL;

// Insert node at the end
void insert(int value) {
    Node* newNode = new Node();

    newNode->data = value;
    newNode->prev = NULL;
    newNode->next = NULL;

    if (head == NULL) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }

    cout << "Node inserted successfully.\n";
}

// Forward traversal
void forwardTraversal() {
    Node* temp = head;

    if (temp == NULL) {
        cout << "List is empty.\n";
        return;
    }

    cout << "Forward Traversal: ";

    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// Backward traversal
void backwardTraversal() {
    Node* temp = tail;

    if (temp == NULL) {
        cout << "List is empty.\n";
        return;
    }

    cout << "Backward Traversal: ";

    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }

    cout << "NULL\n";
}

// Main function
int main() {
    int choice, value;

    do {
        cout << "\n--- Doubly Linked List Menu ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Forward Traversal\n";
        cout << "3. Backward Traversal\n";
        cout << "4. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                insert(value);
                break;

            case 2:
                forwardTraversal();
                break;

            case 3:
                backwardTraversal();
                break;

            case 4:
                cout << "Exiting program.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}

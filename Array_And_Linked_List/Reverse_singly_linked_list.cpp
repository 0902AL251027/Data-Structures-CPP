
#include <iostream>
using namespace std;

// Structure of a node
struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert node at end
void insert(int value) {
    Node* newNode = new Node();

    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Display linked list
void display() {
    Node* temp = head;

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

// Reverse linked list using iterative method
void reverse() {
    Node* prev = NULL;
    Node* current = head;
    Node* nextNode = NULL;

    while (current != NULL) {
        nextNode = current->next;

        current->next = prev;

        prev = current;
        current = nextNode;
    }

    head = prev;
}

// Main function
int main() {

    // Create linked list
    insert(10);
    insert(20);
    insert(30);
    insert(40);
    insert(50);

    cout << "Original Linked List:\n";
    display();

    // Reverse linked list
    reverse();

    cout << "\nReversed Linked List:\n";
    display();

    return 0;
}

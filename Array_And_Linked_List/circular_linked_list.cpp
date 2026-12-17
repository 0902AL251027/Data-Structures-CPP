
#include <iostream>
using namespace std;

// Structure of a node
struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert node at the end
void insert(int value) {
    Node* newNode = new Node();

    newNode->data = value;

    if (head == NULL) {
        head = newNode;
        newNode->next = head;
    }
    else {
        Node* temp = head;

        while (temp->next != head) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }

    cout << "Node inserted successfully.\n";
}

// Display circular linked list
void display() {
    if (head == NULL) {
        cout << "List is empty.\n";
        return;
    }

    Node* temp = head;

    cout << "Circular Linked List: ";

    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);

    cout << "(Back to Head)\n";
}

// Count number of nodes
int countNodes() {
    if (head == NULL) {
        return 0;
    }

    int count = 0;
    Node* temp = head;

    do {
        count++;
        temp = temp->next;
    } while (temp != head);

    return count;
}

// Main function
int main() {
    int choice, value;

    do {
        cout << "\n--- Circular Linked List Menu ---\n";
        cout << "1. Insert Node\n";
        cout << "2. Display List\n";
        cout << "3. Count Nodes\n";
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
                display();
                break;

            case 3:
                cout << "Total number of nodes: "
                     << countNodes() << endl;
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

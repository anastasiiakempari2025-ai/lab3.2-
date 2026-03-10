#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
};

// Create new node
Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Iterative list creation
Node* createList(int n) {
    if (n <= 0) return nullptr;

    int value;
    cout << "Enter " << n << " elements:\n";
    cin >> value;
    Node* head = createNode(value);
    Node* current = head;

    for (int i = 1; i < n; i++) {
        cin >> value;
        current->next = createNode(value);
        current = current->next;
    }
    return head;
}

// Iterative list print
void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " -> ";
        current = current->next;
    }
    cout << "NULL\n";
}

// Iterative insert after every V1 with value V2
void insertAfterValue(Node* head, int V1, int V2) {
    Node* current = head;
    while (current != nullptr) {
        if (current->data == V1) {
            Node* newNode = createNode(V2);
            newNode->next = current->next;
            current->next = newNode;
            current = newNode->next; // skip inserted node
        }
        else {
            current = current->next;
        }
    }
}

// Iterative list deletion
void deleteList(Node*& head) {
    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
    head = nullptr;
}

int main() {
    int n, V1, V2;

    cout << "Enter number of list elements: ";
    cin >> n;

    Node* head = createList(n);

    cout << "Initial list:\n";
    printList(head);

    cout << "Enter V1 (after which to insert) and V2 (value to insert): ";
    cin >> V1 >> V2;

    insertAfterValue(head, V1, V2);

    cout << "List after insertion:\n";
    printList(head);

    deleteList(head);

    return 0;
}
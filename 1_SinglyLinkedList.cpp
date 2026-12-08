
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at end
void insert(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
    }
    else {
        Node* temp = head;

        while (temp->next != NULL) {
            temp = temp->next;
        }

        temp->next = newNode;
    }

    cout << "Inserted: " << value << endl;
}

// Delete a node by value
void deleteNode(int value) {
    Node* temp = head;
    Node* prev = NULL;

    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    if (head->data == value) {
        head = head->next;
        delete temp;
        cout << "Deleted: " << value << endl;
        return;
    }

    while (temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }

    if (temp == NULL) {
        cout << "Element not found\n";
        return;
    }

    prev->next = temp->next;
    delete temp;

    cout << "Deleted: " << value << endl;
}

// Display list
void display() {
    Node* temp = head;

    cout << "Linked List: ";

    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main() {
    insert(10);
    insert(20);
    insert(30);

    display();

    deleteNode(20);

    display();

    return 0;
}

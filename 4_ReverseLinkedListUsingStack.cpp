
#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert node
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
}

// Reverse using stack
void reverse() {
    stack<int> s;

    Node* temp = head;

    // Push elements into stack
    while (temp != NULL) {
        s.push(temp->data);
        temp = temp->next;
    }

    cout << "Reversed Linked List: ";

    // Pop elements from stack
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    cout << endl;
}

int main() {
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    reverse();

    return 0;
}

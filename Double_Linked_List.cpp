#include<iostream>
using namespace std;

class Node {
public:
    int Data;
    Node* Next;
    Node* Prev;

    Node(int value) {
        Data = value;
        Next = NULL;
        Prev = NULL;
    }
};

int main() {
    int n, value;
    cout << "Enter number of nodes: ";
    cin >> n;

    if (n <= 0) {
        cout << "No nodes to create.";
        return 0;
    }

    cout << "Enter value for node 1: ";
    cin >> value;
    Node* head = new Node(value);
    Node* temp = head;

    for (int i = 2; i <= n; i++) {
        cout << "Enter value for node " << i << ": ";
        cin >> value;
        Node* newNode = new Node(value);
        temp->Next = newNode;
        newNode->Prev = temp;
        temp = newNode;
    }

    cout << "\nForward Traversal: ";
    temp = head;
    while (temp != NULL) {
        cout << temp->Data << " ";
        temp = temp->Next;
    }

    cout << "\nBackward Traversal: ";
    temp = head;
    while (temp->Next != NULL) { // move to last node
        temp = temp->Next;
    }
    while (temp != NULL) {
        cout << temp->Data << " ";
        temp = temp->Prev;
    }

    return 0;
}


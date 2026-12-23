// Practice for Mids

#include<iostream>
using namespace std;

// Solved Program 8: delete the first node that holds a given value
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* insertAtEnd(Node* head, int x) {
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;
    if (head == NULL) return temp;
    Node* p = head;
    while (p->next != NULL) p = p->next;
    p->next = temp;
    return head;
}

void print(Node* head) {
    for (Node* p = head; p != NULL; p = p->next)
        cout << p->data << " ";
    cout << endl;
}

Node* deleteValue(Node* head, int x) {
    if (head == NULL) {                         // empty list: nothing to delete
        cout << "List is empty" << endl;
        return NULL;
    }

    if (head->data == x) {                      // case 1: the first node
        Node* temp = head;
        head = head->next;                      // head moves to the second node
        delete temp;
        return head;
    }

    Node* prev = head;
    while (prev->next != NULL && prev->next->data != x)
        prev = prev->next;                      // stop at the node BEFORE the target

    if (prev->next == NULL) {                   // reached the end: value not in the list
        cout << x << " not found" << endl;
        return head;
    }

    Node* target = prev->next;                  // case 2 or 3: middle or last node
    prev->next = target->next;                  // bypass the target
    delete target;
    return head;
}

int main() {
    Node* head = NULL;
    for (int i = 1; i <= 5; i++)
        head = insertAtEnd(head, i);
    print(head);                                // 1 2 3 4 5

    head = deleteValue(head, 1);  print(head);  // first node  -> 2 3 4 5
    head = deleteValue(head, 4);  print(head);  // middle node -> 2 3 5
    head = deleteValue(head, 5);  print(head);  // last node   -> 2 3
    head = deleteValue(head, 99); print(head);  // not found   -> message, list unchanged
    return 0;
}

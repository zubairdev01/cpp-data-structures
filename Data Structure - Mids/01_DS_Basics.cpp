//From TimeStamp =  00:00 - 02:20   - Array and Linked List
// Inserting a node at begining

//#include <iostream>
//using namespace std;
//
//// Define the Node structure
//struct Node {
//    int data;       // Stores the integer value
//    Node* next;     // Pointer storing the address of the next node
//};
//
//// Insert function taking a pointer to the head and the value to insert
//void Insert(Node** head_ptr, int x) {
//    // 1. Create a temporary node pointer and allocate memory for a new Node on the heap
//    Node* temp = new Node();
//    
//    // 2. Put data into the node's data field
//    temp->data = x;
//    
//    // 3. Point the new node's 'next' to whatever 'head' is currently pointing to
//    temp->next = *head_ptr;
//    
//    // 4. Update the main head pointer to point to this new node
//    *head_ptr = temp;
//}
//
//// Function to print all elements in the linked list
//void Print(Node* head) {
//    cout << "List is: ";
//    Node* temp = head; // Start traversal from the head
//    while (temp != nullptr) {
//        cout << temp->data << " ";
//        temp = temp->next; // Move to the next node address
//    }
//    cout << endl;
//}
//
//int main() {
//    // Start with an empty list (head points to nullptr/NULL)
//    Node* head = nullptr; 
//    
//    int n, x;
//    cout << "How many numbers? \n";
//    cin >> n;
//    
//    for (int i = 0; i < n; i++) {
//        cout << "Enter the number: \n";
//        cin >> x;
//        
//        // Pass the *address* of the head pointer so we can modify it inside the function
//        Insert(&head, x);
//        
//        // Print the updated list
//    	Print(head);
//    }
//
//    return 0;
//}











// Inserting a node at nth position

//#include <iostream>
//using namespace std;
//
//// Define the Node structure
//struct Node {
//    int data;       // Stores the integer value
//    Node* next;     // Pointer storing the address of the next node
//};
//
//// Global head pointer to track the first node of the list
//Node* head;
//
//// Function to insert a node at position 'n' with value 'data'
//void Insert(int data, int n) {
//    // 1. Create a new node and allocate memory on the heap
//    Node* temp1 = new Node();
//    temp1->data = data;
//    temp1->next = nullptr;
//    
//    // Special Case 1: Inserting at the very beginning (position 1)
//    if (n == 1) {
//        temp1->next = head; // Point new node to the old first node
//        head = temp1;       // Update head to point to the new node
//        return;
//    }
//    
//    // 2. For positions > 1, we need to traverse to the (n-1)th node
//    Node* temp2 = head;
//    for (int i = 0; i < n - 2; i++) {
//        temp2 = temp2->next; // Move forward step-by-step
//    }
//    
//    // 3. Link the new node into the list
//    temp1->next = temp2->next; // New node points to what (n-1)th node was pointing to
//    temp2->next = temp1;       // (n-1)th node now points to our new node
//}
//
//// Function to print all elements in the linked list
//void Print() {
//    Node* temp = head;
//    cout << "List is: ";
//    while (temp != nullptr) {
//        cout << temp->data << " ";
//        temp = temp->next;
//    }
//    cout << endl;
//}
//
//int main() {
//    head = nullptr; // Initialize empty list
//    
//    // Insert values at specific positions
//    Insert(2, 1);   // List: 2 [at pos 1]
//    Print();
//    
//    Insert(3, 2);   // List: 2, 3 [at pos 2]
//    Print();
//    
//    Insert(4, 1);   // List: 4, 2, 3 [at pos 1]
//    Print();
//    
//    Insert(5, 2);   // List: 4, 5, 2, 3 [at pos 2]
//    Print();
//
//    return 0;
//}













// Linked List: Delete a node at nth position
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//};
//
//Node* head; // global
//
//void Insert(int data); // insert an integer at end of list
//void Print();          // print all elements in the list
//void Delete(int n);    // Delete node at position n
//
//// Deletes node at position n
//void Delete(int n)
//{
//    Node* temp1 = head;
//    if (n == 1) {
//        head = temp1->next; // head now points to second node.
//        delete temp1;
//        return;
//    }
//    int i;
//    for (i = 0; i < n - 2; i++)
//        temp1 = temp1->next;
//    // temp1 points to (n-1)th Node
//    Node* temp2 = temp1->next; // nth Node
//    temp1->next = temp2->next; // (n+1)th Node
//    delete temp2;              // delete temp2
//}
//
//void Insert(int data)
//{
//    Node* temp1 = new Node();
//    temp1->data = data;
//    temp1->next = NULL;
//    if (head == NULL) {
//        head = temp1;
//        return;
//    }
//    Node* temp2 = head;
//    while (temp2->next != NULL) {
//        temp2 = temp2->next;
//    }
//    temp2->next = temp1;
//}
//
//void Print()
//{
//    Node* temp = head;
//    while (temp != NULL) {
//        cout << temp->data << " ";
//        temp = temp->next;
//    }
//    cout << "\n";
//}
//
//int main()
//{
//    head = NULL; // empty list
//    Insert(2);
//    Insert(4);
//    Insert(6);
//    Insert(5); // List : 2,4,6,5
//    Print();
//    int n;
//    cout << "Enter a position\n";
//    cin >> n;
//    Delete(n);
//    Print();
//}















// Reverse a linked list
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//};
//
//Node* Reverse(Node* head)
//{
//    Node *current, *prev, *next;
//    current = head;
//    prev = NULL;
//    while (current != NULL)
//    {
//        next = current->next;
//        current->next = prev;
//        prev = current;
//        current = next;
//    }
//    head = prev;
//    return head;
//}
//
//Node* Insert(Node* head, int data)
//{
//    Node* temp = new Node();
//    temp->data = data;
//    temp->next = NULL;
//    
//    if (head == NULL) head = temp;
//    else {
//        Node* temp1 = head;
//        while (temp1->next != NULL) temp1 = temp1->next;
//        temp1->next = temp;
//    }
//    return head;
//}
//
//void Print(Node* head)
//{
//    while (head != NULL) {
//        cout << head->data << " ";
//        head = head->next;
//    }
//    cout << "\n";
//}
//
//int main()
//{
//    Node* head = NULL; // local variable
//    head = Insert(head, 2); // Insert: Node* Insert(Node* head, int data)
//    head = Insert(head, 4);
//    head = Insert(head, 6);
//    head = Insert(head, 8);
//    Print(head);
//    head = Reverse(head);
//    Print(head);
//}




















// Print linked list using recursion
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//};
//
//// Print elements in forward order
//void Print(Node* p)
//{
//    if (p == NULL) // Exit condition
//    {
//        cout << "\n";
//        return;
//    }
//    cout << p->data << " "; // First print the value in the node
//    Print(p->next);         // Recursive call
//}
//
//// Print elements in reverse order
//void ReversePrint(Node* p)
//{
//    if (p == NULL) // Exit condition
//    {
//        return;
//    }
//    ReversePrint(p->next);  // Recursive call
//    cout << p->data << " "; // Print the value in the node after recursive call
//}
//
//Node* Insert(Node* head, int data)
//{
//    Node* temp = new Node();
//    temp->data = data;
//    temp->next = NULL;
//    if (head == NULL) head = temp;
//    else {
//        Node* temp1 = head;
//        while (temp1->next != NULL) temp1 = temp1->next;
//        temp1->next = temp;
//    }
//    return head;
//}
//
//int main()
//{
//    Node* head = NULL; // local variable
//    head = Insert(head, 2);
//    head = Insert(head, 6);
//    head = Insert(head, 5);
//    head = Insert(head, 4);
//    Print(head);
//    ReversePrint(head);
//}

















// Reverse a linked list using recursion
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head; // global variable

void Reverse(Node* p)
{
    if (p->next == NULL) // Exit condition
    {
        head = p;
        return;
    }
    Reverse(p->next);
    Node* q = p->next;
    q->next = p;
    p->next = NULL;
}

void Insert(int data)
{
    Node* temp = new Node();
    temp->data = data;
    temp->next = NULL;
    if (head == NULL) {
        head = temp;
        return;
    }
    Node* temp1 = head;
    while (temp1->next != NULL) temp1 = temp1->next;
    temp1->next = temp;
}

void Print()
{
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main()
{
    head = NULL;
    Insert(2);
    Insert(6);
    Insert(5);
    Insert(4);
    Print();
    Reverse(head);
    Print();
}













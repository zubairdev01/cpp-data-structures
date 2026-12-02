// 5th Hour   - Stack and Queue

// Infix to Postfix conversion using stack
//#include <iostream>
//#include <string>
//#include <stack>
//using namespace std;
//
//// Helper function to check if character is an operator
//bool IsOperator(char c)
//{
//    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
//}
//
//// Helper function to check if character is an operand (alphanumeric)
//bool IsOperand(char c)
//{
//    return ((c >= 'a' && c <= 'z') ||
//            (c >= 'A' && c <= 'Z') ||
//            (c >= '0' && c <= '9'));
//}
//
//// Helper function to get operator precedence (higher value = higher precedence)
//int GetPrecedence(char op)
//{
//    if (op == '^') return 3;
//    if (op == '*' || op == '/') return 2;
//    if (op == '+' || op == '-') return 1;
//    return -1;
//}
//
//// Helper function to check right-associativity (used for '^')
//bool IsRightAssociative(char op)
//{
//    return (op == '^');
//}
//
//// Check if op1 has higher or equal precedence than op2 (respecting associativity)
//bool HasHigherPrecedence(char op1, char op2)
//{
//    int p1 = GetPrecedence(op1);
//    int p2 = GetPrecedence(op2);
//
//    if (p1 == p2) {
//        if (IsRightAssociative(op1)) return false;
//        return true; // left-associative: equal precedence pops first
//    }
//    return p1 > p2;
//}
//
//string InfixToPostfix(const string& exp)
//{
//    stack<char> S;
//    string postfix = "";
//
//    for (int i = 0; i < (int)exp.length(); i++) {
//        char c = exp[i];
//
//        // Skip spaces if present
//        if (c == ' ') continue;
//
//        // Operand -> append directly to output
//        if (IsOperand(c)) {
//            postfix += c;
//        }
//        // Opening parenthesis -> push onto stack
//        else if (c == '(') {
//            S.push(c);
//        }
//        // Closing parenthesis -> pop until matching '('
//        else if (c == ')') {
//            while (!S.empty() && S.top() != '(') {
//                postfix += S.top();
//                S.pop();
//            }
//            if (!S.empty() && S.top() == '(') {
//                S.pop(); // discard '('
//            }
//        }
//        // Operator -> pop operators with higher/equal precedence, then push current
//        else if (IsOperator(c)) {
//            while (!S.empty() && S.top() != '(' &&
//                   HasHigherPrecedence(S.top(), c)) {
//                postfix += S.top();
//                S.pop();
//            }
//            S.push(c);
//        }
//    }
//
//    // Pop any remaining operators from stack
//    while (!S.empty()) {
//        postfix += S.top();
//        S.pop();
//    }
//
//    return postfix;
//}
//
//int main()
//{
//    string exp;
//    cout << "Enter infix expression: ";
//    getline(cin, exp);
//
//    cout << "Postfix: " << InfixToPostfix(exp) << "\n";
//    return 0;
//}












// Infix to Postfix conversion using stack
//#include <iostream>
//#include <string>
//#include <stack> // stack from C++ Standard Template Library (STL)
//using namespace std;
//
//// Helper function to check if character is an operator
//bool IsOperator(char c)
//{
//    if (c == '+' || c == '-' || c == '*' || c == '/' || c == '$')
//        return true;
//    return false;
//}
//
//// Helper function to check if character is an operand
//bool IsOperand(char c)
//{
//    if ((c >= '0' && c <= '9') ||
//        (c >= 'a' && c <= 'z') ||
//        (c >= 'A' && c <= 'Z'))
//        return true;
//    return false;
//}
//
//// Helper function to check if character is an opening parenthesis
//bool IsOpeningParentheses(char c)
//{
//    if (c == '(' || c == '{' || c == '[')
//        return true;
//    return false;
//}
//
//// Helper function to check if character is a closing parenthesis
//bool IsClosingParentheses(char c)
//{
//    if (c == ')' || c == '}' || c == ']')
//        return true;
//    return false;
//}
//
//// Return precedence weight (higher number = higher precedence)
//int GetOperatorWeight(char op)
//{
//    int weight = -1;
//    switch (op) {
//    case '+':
//    case '-':
//        weight = 1;
//        break;
//    case '*':
//    case '/':
//        weight = 2;
//        break;
//    case '$': // exponentiation / power operator
//        weight = 3;
//        break;
//    }
//    return weight;
//}
//
//// Check right-associativity (used for '$' / exponentiation)
//int IsRightAssociative(char op)
//{
//    if (op == '$') return true;
//    return false;
//}
//
//// Return true if op1 has higher or equal precedence than op2 (accounting for associativity)
//bool HasHigherPrecedence(char op1, char op2)
//{
//    int op1Weight = GetOperatorWeight(op1);
//    int op2Weight = GetOperatorWeight(op2);
//
//    if (op1Weight == op2Weight) {
//        if (IsRightAssociative(op1)) return false;
//        else return true;
//    }
//    return op1Weight > op2Weight ? true : false;
//}
//
//// Convert infix expression string to postfix expression string
//string InfixToPostfix(string expression)
//{
//    stack<char> S;
//    string postfix = ""; // result string (res in pseudocode)
//
//    for (int i = 0; i < (int)expression.length(); i++) {
//        // Skip whitespace
//        if (expression[i] == ' ' || expression[i] == ',') continue;
//
//        // If operand, append directly to result
//        else if (IsOperand(expression[i])) {
//            postfix += expression[i];
//        }
//
//        // If operator, pop higher/equal precedence operators (not opening parens), then push
//        else if (IsOperator(expression[i])) {
//            while (!S.empty() &&
//                   !IsOpeningParentheses(S.top()) &&
//                   HasHigherPrecedence(S.top(), expression[i])) {
//                postfix += S.top();
//                S.pop();
//            }
//            S.push(expression[i]);
//        }
//
//        // If opening parenthesis, push onto stack
//        else if (IsOpeningParentheses(expression[i])) {
//            S.push(expression[i]);
//        }
//
//        // If closing parenthesis, pop and append until matching opening parenthesis
//        else if (IsClosingParentheses(expression[i])) {
//            while (!S.empty() && !IsOpeningParentheses(S.top())) {
//                postfix += S.top();
//                S.pop();
//            }
//            if (!S.empty()) {
//                S.pop(); // pop the matching opening parenthesis
//            }
//        }
//    }
//
//    // Pop any remaining operators left on the stack
//    while (!S.empty()) {
//        postfix += S.top();
//        S.pop();
//    }
//
//    return postfix;
//}
//
//int main()
//{
//    string expression;
//    cout << "Enter Infix Expression \n";
//    getline(cin, expression);
//    string postfix = InfixToPostfix(expression);
//    cout << "Output = " << postfix << "\n";
//}




// ---------------------------------------------------------------------------











// Queue - Array based implementation
//#include <iostream>
//using namespace std;
//
//#define MAX_SIZE 10
//
//int A[MAX_SIZE]; // integer array to store the queue
//int front = -1;  // index of front element (-1 means empty queue)
//int rear = -1;   // index of rear element (-1 means empty queue)
//
//// Check whether queue is empty
//bool IsEmpty()
//{
//    return (front == -1 && rear == -1);
//}
//
//// Check whether linear array queue is full
//bool IsFull()
//{
//    return (rear == MAX_SIZE - 1);
//}
//
//// Insert an element at the rear of the queue
//void Enqueue(int x)
//{
//    if (IsFull()) {
//        cout << "Error: Queue is full\n";
//        return;
//    }
//    if (IsEmpty()) {
//        front = 0;
//        rear = 0;
//    }
//    else {
//        rear = rear + 1;
//    }
//    A[rear] = x;
//}
//
//// Remove an element from the front of the queue (Dequeue / dq)
//void Dequeue()
//{
//    // Case 1: Queue is already empty
//    if (IsEmpty()) {
//        cout << "Error: Queue is empty\n";
//        return;
//    }
//    // Case 2: Queue has only one element (front == rear)
//    else if (front == rear) {
//        front = -1;
//        rear = -1;
//    }
//    // Case 3: More than one element in the queue
//    else {
//        front = front + 1;   // (2+1)%10
//    }
//}
//
//// Return element at the front of the queue
//int Front()
//{
//    if (front == -1) {
//        cout << "Error: cannot return front from empty queue\n";
//        return -1;
//    }
//    return A[front];
//}
//
//// Print current elements in the queue from front to rear
//void Print()
//{
//    if (IsEmpty()) {
//        cout << "Queue is empty\n";
//        return;
//    }
//    cout << "Queue: ";
//    for (int i = front; i <= rear; i++) {
//        cout << A[i] << " ";
//    }
//    cout << "\n";
//}
//
//int main()
//{
//    // Matches the example sequence: Enqueue(2), Enqueue(5), Enqueue(7)
//    Enqueue(2); Print();
//    Enqueue(5); Print();
//    Enqueue(7); Print();
//    Dequeue();  Print();
//    Enqueue(8); Print();
//}













// Queue - Linked List based implementation
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Two global pointers to store addresses of front and rear nodes
Node* front = NULL;
Node* rear = NULL;

// Insert an integer at the tail (rear) of the queue
void Enqueue(int x)
{
    Node* temp = new Node();
    temp->data = x;
    temp->next = NULL;

    // If queue is currently empty, both front and rear point to new node
    if (front == NULL && rear == NULL) {
        front = rear = temp;
        return;
    }

    // Link new node after current rear and update rear
    rear->next = temp;
    rear = temp;
}

// Remove an integer from the head (front) of the queue
void Dequeue()
{
    Node* temp = front;
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return;
    }
    if (front == rear) {
        front = rear = NULL;
    }
    else {
        front = front->next;
    }
    delete temp; // free dynamically allocated node memory
}

// Return value at the front of the queue
int Front()
{
    if (front == NULL) {
        cout << "Queue is Empty\n";
        return -1;
    }
    return front->data;
}

// Print all elements currently in the queue from front to rear
void Print()
{
    Node* temp = front;
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << "\n";
}

int main()
{
    // Matches the sequence shown on screen: Enqueue(2), Enqueue(4), Enqueue(6), Dequeue()
    Enqueue(2); Print();
    Enqueue(4); Print();
    Enqueue(6); Print();
    Dequeue();  Print();
}

//From TimeStamp =   03:00 - 04:00     - Stack

// Stack - Array based implementation.
// Creating a stack of integers.

//#include <iostream>
//using namespace std;
//
//#define MAX_SIZE 101
//
//int A[MAX_SIZE]; // integer array to store the stack
//int top = -1;    // variable to mark top of stack in array
//
//// Push operation to insert an element on top of stack.
//void Push(int x)
//{
//    if (top == MAX_SIZE - 1) { // overflow case.
//        cout << "Error: stack overflow\n";
//        return;
//    }
//    top++;
//    A[top] = x;
//    // A[++top] = x;
//}
//
//// Pop operation to remove an element from top of stack.
//void Pop()
//{
//    if (top == -1) { // If stack is empty, pop should throw error.
//        cout << "Error: No element to pop\n";
//        return;
//    }
//    top--;
//}
//
//// Top operation to return element at top of stack.
//int Top()
//{
//    return A[top];
//}
//
//// This function will return 1 (true) if stack is empty, 0 (false) otherwise
//int IsEmpty()
//{
//    if (top == -1) return 1;
//    return 0;
//}
//
//// To test the implementation.
//// This function will print all the elements in the stack at any stage.
//void Print()
//{
//    int i;
//    cout << "Stack: ";
//    for (i = 0; i <= top; i++)
//        cout << A[i] << " ";
//    cout << "\n";
//}
//
//int main()
//{
//    // Code to test the implementation.
//    // calling Print() after each operation to see why stack is LIFO.
//    Push(2); Print();
//    Push(5); Print();
//    Push(10); Print();
//    Pop(); Print();
//    Push(12); Print();
//}












// Stack - Linked List based implementation.
//#include <iostream>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* link;
//};
//
//Node* top = NULL; // global variable
//
//void Push(int x)
//{
//    Node* temp = new Node();
//    temp->data = x;
//    temp->link = top;    // top means head   here
//    top = temp;
//}
//
//void Pop()
//{
//    if (top == NULL) {
//        cout << "Error: No element to pop" << endl;
//        return;
//    }
//    Node* temp = top;
//    top = top->link;
//    delete temp;
//}
//
//bool IsEmpty() { return top == NULL; }
//
//int Top()
//{
//    if (top == NULL) {
//        cout << "Stack is empty" << endl;
//        return -1;
//    }
//    return top->data;
//}
//
//void Print()
//{
//    cout << "Stack (top first): ";
//    for (Node* p = top; p != NULL; p = p->link)
//        cout << p->data << " ";
//    cout << endl;
//}
//
//int main()
//{
//    Push(2);  Print();
//    Push(5);  Print();
//    Push(10); Print();
//    Pop();    Print();
//    cout << "Top is: " << Top() << endl;
//    return 0;
//}















// string reversal using stack
//#include <iostream>
//#include <cstring>
//#include <stack> // stack from standard template library (STL)
//using namespace std;
//
//void Reverse(char* C, int n)
//{
//    stack<char> S;
//    // loop for push
//    for (int i = 0; i < n; i++) {
//        S.push(C[i]);
//    }
//    // loop for pop
//    for (int i = 0; i < n; i++) {
//        C[i] = S.top(); // overwrite the character at index i.
//        S.pop();        // perform pop.
//    }
//}
//
//int main()
//{
//    char C[51];
//    cout << "Enter a string: ";
//    cin >> C; // or gets(C) as shown on screen for strings with spaces
//    Reverse(C, strlen(C));
//    cout << "Output = " << C << "\n";
//}











// Reverse a linked list using stack.
//#include <iostream>
//#include <stack>
//using namespace std;
//
//struct Node {
//    int data;
//    Node* next;
//};
//
//Node* head; // global head pointer
//
//void Reverse()
//{
//    if (head == NULL) return; // empty list
//    stack<Node*> S;           // stack to store addresses (pointers) of nodes
//    Node* temp = head;
//
//    // Push all node addresses onto the stack
//    while (temp != NULL) {
//        S.push(temp);
//        temp = temp->next;
//    }
//
//    // Pop the top element to set the new head
//    temp = S.top();
//    head = temp;
//    S.pop();
//
//    // Pop remaining nodes and reverse the links while stack is not empty
//    while (!S.empty()) {
//        temp->next = S.top();
//        S.pop();
//        temp = temp->next;
//    }
//
//    // Set next of the new last node to NULL
//    temp->next = NULL;
//}
//
//void Insert(int data)
//{
//    Node* temp = new Node();
//    temp->data = data;
//    temp->next = NULL;
//    if (head == NULL) {
//        head = temp;
//        return;
//    }
//    Node* temp1 = head;
//    while (temp1->next != NULL) temp1 = temp1->next;
//    temp1->next = temp;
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
//    Insert(2);
//    Insert(4);
//    Insert(6);
//    Insert(5);
//    Print();
//    Reverse();
//    Print();
//}














// Check for balanced parentheses using stack
//#include <iostream>
//#include <string>
//#include <stack> // stack from standard template library (STL)
//using namespace std;
//
//// Helper function to check if opening and closing brackets pair up
//bool ArePair(char opening, char closing)
//{
//    if (opening == '(' && closing == ')') return true;
//    else if (opening == '{' && closing == '}') return true;
//    else if (opening == '[' && closing == ']') return true;
//    return false;
//}
//
//bool AreParenthesesBalanced(string exp)
//{
//    stack<char> S; // stack to store opening brackets
//    int n = exp.length();
//
//    // for i <- 0 to n-1
//    for (int i = 0; i < n; i++) {
//        // if exp[i] is '(' or '{' or '[' -> Push(exp[i])
//        if (exp[i] == '(' || exp[i] == '{' || exp[i] == '[') {
//            S.push(exp[i]);
//        }
//        // else if exp[i] is ')' or '}' or ']'
//        else if (exp[i] == ')' || exp[i] == '}' || exp[i] == ']') {
//            // if (S is empty) || (top does not pair with exp[i]) -> return false
//            if (S.empty() || !ArePair(S.top(), exp[i])) {
//                return false;
//            }
//            else {
//                S.pop(); // POP()
//            }
//        }
//    }
//
//    // return S is empty ? true : false
//    return S.empty() ? true : false;
//}
//
//int main()
//{
//    string expression;
//    cout << "Enter an expression: ";
//    cin >> expression;
//
//    if (AreParenthesesBalanced(expression))
//        cout << "Balanced\n";
//    else
//        cout << "Not Balanced\n";
//    
//    return 0;
//}
















// Evaluate Postfix expression using stack (single-digit operands)
#include <iostream>
#include <string>
#include <stack>
#include <cmath>
using namespace std;

bool IsOperator(char c)
{
    return (c == '+' || c == '-' || c == '*' || c == '/' || c == '^');
}

bool IsNumericDigit(char c)
{
    return (c >= '0' && c <= '9');
}

int PerformOperation(char operation, int operand1, int operand2)
{
    if (operation == '+') return operand1 + operand2;
    else if (operation == '-') return operand1 - operand2;
    else if (operation == '*') return operand1 * operand2;
    else if (operation == '/') return operand1 / operand2;
    else if (operation == '^') return (int)pow(operand1, operand2);

    cout << "Unexpected Error\n";
    return -1;
}

int EvaluatePostfix(const string& exp)
{
    stack<int> S;

    for (int i = 0; i < (int)exp.length(); i++) {
        char c = exp[i];

        if (c == ' ' || c == ',') continue;

        if (IsNumericDigit(c)) {
            // Convert char digit to integer value
            int operand = c - '0';
            S.push(operand);
        }
        else if (IsOperator(c)) {
            // Pop two operands: second popped is operand2, first popped is operand1
            int operand2 = S.top(); S.pop();
            int operand1 = S.top(); S.pop();
            int result = PerformOperation(c, operand1, operand2);
            S.push(result);
        }
    }

    return S.top();
}

int main()
{
    string exp;
    cout << "Enter postfix expression (e.g., 23*54*+9-): ";
    getline(cin, exp);

    cout << "Result = " << EvaluatePostfix(exp) << "\n";
    return 0;
}

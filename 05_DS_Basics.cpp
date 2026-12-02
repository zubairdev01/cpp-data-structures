// 8th Hour   - BST

// BST - Level Order Traversal
//#include <iostream>
//#include <queue> // Required for std::queue used in Level Order Traversal
//
//using namespace std;
//
//// Definition of a Binary Search Tree Node
//struct Node {
//    char data;
//    Node *left;
//    Node *right;
//};
//
//// Function to perform Level Order Traversal (Breadth-First Search)
//void LevelOrder(Node *root) {
//    // Base case: If the tree is empty, nothing to traverse
//    if (root == NULL) return;
//
//    // Create a queue to store pointers to discovered nodes
//    // that have not been visited yet
//    queue<Node*> Q;
//
//    // Start by pushing the root node's address into the queue
//    Q.push(root);
//
//    // Loop while there is at least one discovered node waiting in the queue
//    while (!Q.empty()) {
//        // 1. Access the node at the front of the queue
//        Node* current = Q.front();
//
//        // 2. Visit/print the data of the current node
//        cout << current->data << " ";
//
//        // 3. Enqueue the left child if it exists
//        if (current->left != NULL) {
//            Q.push(current->left);
//        }
//
//        // 4. Enqueue the right child if it exists
//        if (current->right != NULL) {
//            Q.push(current->right);
//        }
//
//        // 5. Remove the visited node from the front of the queue
//        Q.pop();
//    }
//}
//
//// Helper function to insert nodes into a Binary Search Tree (BST)
//Node* Insert(Node *root, char data) {
//    if (root == NULL) {
//        root = new Node();
//        root->data = data;
//        root->left = root->right = NULL;
//    }
//    else if (data <= root->data) {
//        root->left = Insert(root->left, data);
//    }
//    else {
//        root->right = Insert(root->right, data);
//    }
//    return root;
//}
//
//int main() {
//    /* Creating the following example tree:
//                M
//               / \
//              B   Q
//             / \   \
//            A   C   Z
//    */
//    Node* root = NULL;
//    root = Insert(root, 'M');
//    root = Insert(root, 'B');
//    root = Insert(root, 'Q');
//    root = Insert(root, 'Z');
//    root = Insert(root, 'A');
//    root = Insert(root, 'C');
//
//    // Print nodes in Level Order: M B Q A C Z
//    cout << "Level Order Traversal: ";
//    LevelOrder(root);
//    cout << endl;
//
//    return 0;
//}














// Preorder, Inorder, Postorder Traversal
//#include <iostream>
//using namespace std;
//
//// Definition of a Binary Tree Node
//struct Node {
//    char data;
//    Node *left;
//    Node *right;
//};
//
//// 1. PREORDER TRAVERSAL: <root> <left> <right>
//void Preorder(Node *root) {
//    // Base condition for recursion:
//    // If the tree/sub-tree is empty, return to the caller
//    if (root == NULL) return;
//
//    cout << root->data << " "; // Step 1: Visit the current root node first
//    Preorder(root->left);      // Step 2: Recursively traverse the left sub-tree
//    Preorder(root->right);     // Step 3: Recursively traverse the right sub-tree
//}
//
//// 2. INORDER TRAVERSAL: <left> <root> <right>
//// Note: On a Binary Search Tree (BST), Inorder prints elements in sorted order
//void Inorder(Node *root) {
//    // Base condition: stop when reaching a NULL child
//    if (root == NULL) return;
//
//    Inorder(root->left);       // Step 1: Recursively traverse the left sub-tree
//    cout << root->data << " "; // Step 2: Visit the current root node
//    Inorder(root->right);      // Step 3: Recursively traverse the right sub-tree
//}
//
//// 3. POSTORDER TRAVERSAL: <left> <right> <root>
//void Postorder(Node *root) {
//    // Base condition: stop when reaching a NULL child
//    if (root == NULL) return;
//
//    Postorder(root->left);     // Step 1: Recursively traverse the left sub-tree
//    Postorder(root->right);    // Step 2: Recursively traverse the right sub-tree
//    cout << root->data << " "; // Step 3: Visit the current root node last
//}
//
//// Helper function to insert nodes into a Binary Search Tree (BST)
//Node* Insert(Node *root, char data) {
//    if (root == NULL) {
//        root = new Node();
//        root->data = data;
//        root->left = root->right = NULL;
//    }
//    else if (data <= root->data) {
//        root->left = Insert(root->left, data);
//    }
//    else {
//        root->right = Insert(root->right, data);
//    }
//    return root;
//}
//
//int main() {
//    /* Creating the example tree from the lecture:
//                 F
//               /   \
//              D     J
//             / \   / \
//            B   E G   K
//           / \     \
//          A   C     I
//    */
//    Node* root = NULL;
//    root = Insert(root, 'F');
//    root = Insert(root, 'D');
//    root = Insert(root, 'J');
//    root = Insert(root, 'B');
//    root = Insert(root, 'E');
//    root = Insert(root, 'G');
//    root = Insert(root, 'K');
//    root = Insert(root, 'A');
//    root = Insert(root, 'C');
//    root = Insert(root, 'I');
//
//    // Output: F D B A C E J G I K
//    cout << "Preorder:  ";
//    Preorder(root);
//    cout << endl;
//
//    // Output: A B C D E F G I J K (Sorted!)
//    cout << "Inorder:   ";
//    Inorder(root);
//    cout << endl;
//
//    // Output: A C B E D I G K J F (Matches the screen in your video!)
//    cout << "Postorder: ";
//    Postorder(root);
//    cout << endl;
//
//    return 0;
//}
















// Check is binary tree is a Binary Search Tree (BST)
//#include <iostream>
//#include <climits> // Required for INT_MIN and INT_MAX
//
//using namespace std;
//
//// Definition of a Binary Tree Node
//struct Node {
//    int data;
//    Node *left;
//    Node *right;
//};
//
//// Helper function that checks if every node in the subtree rooted at 'root'
//// lies strictly within the allowed range (minValue, maxValue)
//bool IsBstUtil(Node* root, int minValue, int maxValue) {
//    // Base case: An empty tree/subtree is a valid BST
//    if (root == NULL) return true;
//
//    // Check if the current node's data violates the valid BST range
//    // Every node in the left subtree of an ancestor must be <= ancestor's value,
//    // and every node in the right subtree must be > ancestor's value.
//    if (root->data > minValue && root->data <= maxValue &&
//        IsBstUtil(root->left, minValue, root->data) &&
//        IsBstUtil(root->right, root->data, maxValue)) {
//        return true;
//    }
//    else {
//        return false;
//    }
//}
//
//// Entry function to check if the entire binary tree is a Binary Search Tree
//bool IsBinarySearchTree(Node* root) {
//    // Start with the widest possible integer bounds: (INT_MIN, INT_MAX)
//    return IsBstUtil(root, INT_MIN, INT_MAX);
//}
//
//// Helper function to allocate a new node in heap memory
//Node* GetNewNode(int data) {
//    Node* newNode = new Node();
//    newNode->data = data;
//    newNode->left = newNode->right = NULL;
//    return newNode;
//}
//
//int main() {
//    /* Creating a sample tree:
//                 7
//               /   \
//              4     9
//             / \
//            1   6
//    */
//    Node* root = GetNewNode(7);
//    root->left = GetNewNode(4);
//    root->right = GetNewNode(9);
//    root->left->left = GetNewNode(1);
//    root->left->right = GetNewNode(6);
//
//    if (IsBinarySearchTree(root)) {
//        cout << "The given binary tree IS a Binary Search Tree." << endl;
//    } else {
//        cout << "The given binary tree is NOT a Binary Search Tree." << endl;
//    }
//
//    return 0;
//}








// With Explicitlity Duplicate Method
#include <iostream>
#include <climits> // For LLONG_MIN and LLONG_MAX

using namespace std;

// Definition of a Binary Tree Node
struct Node {
    int data;
    Node *left;
    Node *right;
};

// Helper function that validates every node in the subtree against
// (minValue, maxValue] bounds:
//   - minValue is a STRICT lower bound (root->data > minValue)
//   - maxValue is an INCLUSIVE upper bound (root->data <= maxValue)
// Using 'long long' avoids overflow even if node data is INT_MIN or INT_MAX.
bool IsBstUtilWithDuplicates(Node* root, long long minValue, long long maxValue) {
    // Base case: An empty tree/subtree is a valid BST
    if (root == NULL) return true;

    // Duplicate convention:
    //   - Left subtree values can be <= current node's value (upper bound becomes root->data)
    //   - Right subtree values must be strictly > current node's value (lower bound becomes root->data)
    if (root->data > minValue && root->data <= maxValue &&
        IsBstUtilWithDuplicates(root->left, minValue, static_cast<long long>(root->data)) &&
        IsBstUtilWithDuplicates(root->right, static_cast<long long>(root->data), maxValue)) {
        return true;
    }

    return false;
}

// Entry function to check if a binary tree is a valid BST allowing duplicates on the left
bool IsBinarySearchTreeWithDuplicates(Node* root) {
    return IsBstUtilWithDuplicates(root, LLONG_MIN, LLONG_MAX);
}

// Helper function to allocate a new node in heap memory
Node* GetNewNode(int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

int main() {
    /* Example BST containing duplicate '7' in the left subtree:
                 7
               /   \
              7     9
             / \
            4   7
    */
    Node* root = GetNewNode(7);
    root->left = GetNewNode(7);       // Duplicate on left of 7 -> valid
    root->right = GetNewNode(9);      // Strictly greater than 7 -> valid
    root->left->left = GetNewNode(4); // Strictly less than 7 -> valid
    root->left->right = GetNewNode(7);// Duplicate of ancestor 7 inside left subtree -> valid

    if (IsBinarySearchTreeWithDuplicates(root)) {
        cout << "Valid BST (allowing duplicates on the left)." << endl;
    } else {
        cout << "NOT a valid BST." << endl;
    }

    return 0;
}

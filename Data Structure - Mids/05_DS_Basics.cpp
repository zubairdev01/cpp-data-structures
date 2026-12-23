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
    root->left = GetNewNode(5);       // Duplicate on left of 7 -> valid
    root->right = GetNewNode(9);      // Strictly greater than 7 -> valid
    root->left->left = GetNewNode(4); // Strictly less than 7 -> valid
    root->left->right = GetNewNode(6);// Duplicate of ancestor 7 inside left subtree -> valid

    if (IsBinarySearchTreeWithDuplicates(root)) {
        cout << "Valid BST (allowing duplicates on the left)." << endl;
    } else {
        cout << "NOT a valid BST." << endl;
    }

    return 0;
}














// Delete a Node from BST
//#include <iostream>
//using namespace std;
//
//// Definition of a Binary Search Tree Node
//struct Node {
//    int data;
//    Node *left;
//    Node *right;
//};
//
//// Helper function to find the node with the minimum value in a given subtree
//// (Used when deleting a node that has two children: we look for the minimum
////  node in the right subtree, which is the inorder successor)
//Node* FindMin(Node* root) {
//    if (root == NULL) return NULL;
//    while (root->left != NULL) {
//        root = root->left;
//    }
//    return root;
//}
//
//// Deletes a node with value 'data' from the BST rooted at 'root'
//// and returns the (possibly updated) root pointer of the subtree.
//Node* Delete(Node* root, int data) {
//    // Base case: tree/subtree is empty or value was not found
//    if (root == NULL) {
//        return root;
//    }
//
//    // Step 1: Search for the node to delete
//    if (data < root->data) {
//        // Target is smaller -> recurse into the left subtree
//        root->left = Delete(root->left, data);
//    }
//    else if (data > root->data) {
//        // Target is larger -> recurse into the right subtree
//        root->right = Delete(root->right, data);
//    }
//    else {
//        // Step 2: Found the node to delete (root->data == data)
//
//        // Case 1: No child (leaf node)
//        if (root->left == NULL && root->right == NULL) {
//            delete root;   // Free heap memory
//            root = NULL;   // Return NULL to parent so its child link is cleared
//        }
//        // Case 2a: Only 1 child (right child exists, left is NULL)
//        else if (root->left == NULL) {
//            Node* temp = root;
//            root = root->right; // Bypass current node by promoting right child
//            delete temp;        // Free memory of deleted node
//        }
//        // Case 2b: Only 1 child (left child exists, right is NULL)
//        else if (root->right == NULL) {
//            Node* temp = root;
//            root = root->left;  // Bypass current node by promoting left child
//            delete temp;        // Free memory of deleted node
//        }
//        // Case 3: Two children exist
//        else {
//            // Find the smallest node in the right subtree (inorder successor)
//            Node* temp = FindMin(root->right);
//
//            // Copy the successor's data into the current node
//            root->data = temp->data;
//
//            // Delete the duplicate successor node from the right subtree
//            root->right = Delete(root->right, temp->data);
//        }
//    }
//
//    return root;
//}
//
//// Helper function to insert a new value into the BST
//Node* Insert(Node* root, int data) {
//    if (root == NULL) {
//        Node* newNode = new Node();
//        newNode->data = data;
//        newNode->left = newNode->right = NULL;
//        return newNode;
//    }
//    if (data <= root->data) {
//        root->left = Insert(root->left, data);
//    } else {
//        root->right = Insert(root->right, data);
//    }
//    return root;
//}
//
//// Helper function to print BST elements in sorted order (Inorder)
//void Inorder(Node* root) {
//    if (root == NULL) return;
//    Inorder(root->left);
//    cout << root->data << " ";
//    Inorder(root->right);
//}
//
//int main() {
//    /* Creating the BST:
//                 12
//               /    \
//              5      15
//             / \    /  \
//            3   7  13   17
//           /     \   \
//          1       9   14
//                 /
//                8
//    */
//    Node* root = NULL;
//    root = Insert(root, 12);
//    root = Insert(root, 5);
//    root = Insert(root, 15);
//    root = Insert(root, 3);
//    root = Insert(root, 7);
//    root = Insert(root, 13);
//    root = Insert(root, 17);
//    root = Insert(root, 1);
//    root = Insert(root, 9);
//    root = Insert(root, 14);
//    root = Insert(root, 8);
//
//    cout << "Initial BST (Inorder): ";
//    Inorder(root);
//    cout << endl;
//
//    // Example 1: Delete a leaf node (0 children) -> 1
//    root = Delete(root, 1);
//    cout << "After deleting 1 (0 children): ";
//    Inorder(root);
//    cout << endl;
//
//    // Example 2: Delete a node with 1 child -> 3 (has left child 1 which was deleted, so 0 now; test 13 which has right child 14)
//    root = Delete(root, 13);
//    cout << "After deleting 13 (1 child): ";
//    Inorder(root);
//    cout << endl;
//
//    // Example 3: Delete a node with 2 children -> 12 (root)
//    root = Delete(root, 12);
//    cout << "After deleting 12 (2 children): ";
//    Inorder(root);
//    cout << endl;
//
//    return 0;
//}
















//#include <iostream>
//
//using namespace std;
//
//// Definition of a Binary Search Tree Node
//// (Matches the structure shown on screen: data, left, right)
//struct Node {
//    int data;
//    Node* left;
//    Node* right;
//};
//
//// Helper function to search for a node with a given value 'data' in the BST
//Node* Find(Node* root, int data) {
//    if (root == NULL) return NULL;
//    else if (root->data == data) return root;
//    else if (root->data < data) return Find(root->right, data);
//    else return Find(root->left, data);
//}
//
//// Helper function to find the node with the minimum value in a given subtree
//// Used in Case 1 (when target node has a right subtree):
//// the inorder successor is the leftmost (minimum) node in root->right.
//Node* FindMin(Node* root) {
//    if (root == NULL) return NULL;
//    while (root->left != NULL) {
//        root = root->left;
//    }
//    return root;
//}
//
//// Returns the Inorder Successor of the node containing 'data' in the BST.
//// Inorder Successor = the node that would be visited immediately AFTER 'data'
//// in an Inorder (Left -> Root -> Right) traversal.
//Node* GetSuccessor(Node* root, int data) {
//    // Step 1: Search for the target node in O(h) time
//    Node* current = Find(root, data);
//    if (current == NULL) return NULL; // Value does not exist in the tree
//
//    // Case 1: Node has a RIGHT subtree
//    // The next node in inorder traversal is the minimum node in the right subtree.
//    if (current->right != NULL) {
//        return FindMin(current->right);
//    }
//
//    // Case 2: Node has NO right subtree
//    // We walk down from 'root' to 'current', tracking the deepest ancestor
//    // for which 'current' lies in that ancestor's LEFT subtree.
//    // That ancestor is the inorder successor (or NULL if none exists).
//    else {
//        Node* successor = NULL;
//        Node* ancestor = root;
//
//        while (ancestor != current) {
//            if (current->data < ancestor->data) {
//                // Current node is in the left subtree of 'ancestor',
//                // so 'ancestor' is a candidate successor (visit happens after left subtree).
//                successor = ancestor;
//                ancestor = ancestor->left;
//            }
//            else {
//                // Current node is in the right subtree of 'ancestor',
//                // so 'ancestor' has ALREADY been visited before this subtree.
//                ancestor = ancestor->right;
//            }
//        }
//        return successor;
//    }
//}
//
//// Helper function to insert a node into the BST
//Node* Insert(Node* root, int data) {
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
//    /* Creating the BST shown on your screen:
//                 15
//               /    \
//              10     20
//             /  \   /  \
//            8   12 17   25
//           /   /  \   \    \
//          6   11  14  16   27
//    */
//    Node* root = NULL;
//    root = Insert(root, 15);
//    root = Insert(root, 10);
//    root = Insert(root, 20);
//    root = Insert(root, 8);
//    root = Insert(root, 12);
//    root = Insert(root, 17);
//    root = Insert(root, 25);
//    root = Insert(root, 6);
//    root = Insert(root, 11);
//    root = Insert(root, 14); // Note: left child of 12 is 11, right can be 14 (tree has 12 in yellow on screen)
//    root = Insert(root, 16);
//    root = Insert(root, 27);
//
//    // Example A (No right subtree): target = 12 -> successor is 15
//    Node* succ12 = GetSuccessor(root, 12);
//    cout << "Inorder Successor of 12: ";
//    if (succ12) cout << succ12->data << endl;
//    else cout << "None" << endl;
//
//    // Example B (Has right subtree): target = 10 -> min in right subtree of 10 is 11
//    Node* succ10 = GetSuccessor(root, 10);
//    cout << "Inorder Successor of 10: ";
//    if (succ10) cout << succ10->data << endl;
//    else cout << "None" << endl;
//
//    // Example C (Largest element in BST): target = 27 -> no successor (NULL)
//    Node* succ27 = GetSuccessor(root, 27);
//    cout << "Inorder Successor of 27: ";
//    if (succ27) cout << succ27->data << endl;
//    else cout << "None" << endl;
//
//    return 0;
//}

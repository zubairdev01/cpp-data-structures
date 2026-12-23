// 6th and 7th Hour  - Binary Search Tree


// Binary Search Tree - Implementation in C++
// Simple program to create a BST of integers and search an element in it
//#include<iostream>
//using namespace std;
//
//// Definition of Node for Binary search tree
//struct BstNode {
//	int data; 
//	BstNode* left;
//	BstNode* right;
//};
//
//// Function to create a new Node in heap
//BstNode* GetNewNode(int data) {
//	BstNode* newNode = new BstNode();
//	newNode->data = data;
//	newNode->left = newNode->right = NULL;
//	return newNode;
//}
//
//// To insert data in BST, returns address of root node 
//BstNode* Insert(BstNode* root, int data) {
//	if(root == NULL) { // empty tree
//		root = GetNewNode(data);
//	}
//	// if data to be inserted is lesser, insert in left subtree. 
//	else if(data <= root->data) {
//		root->left = Insert(root->left, data);
//	}
//	// else, insert in right subtree. 
//	else {
//		root->right = Insert(root->right, data);
//	}
//	return root;
//}
//
//// To search an element in BST, returns true if element is found
//bool Search(BstNode* root, int data) {
//	if(root == NULL) {
//		return false;
//	}
//	else if(root->data == data) {
//		return true;
//	}
//	else if(data <= root->data) {
//		return Search(root->left, data);
//	}
//	else {
//		return Search(root->right, data);
//	}
//}
//
//int main() {
//	BstNode* root = NULL;  // Creating an empty tree
//	/*Code to test the logic*/
//	root = Insert(root, 15);	
//	root = Insert(root, 10);	
//	root = Insert(root, 20);
//	root = Insert(root, 25);
//	root = Insert(root, 8);
//	root = Insert(root, 12);
//	// Ask user to enter a number.  
//	int number;
//	cout << "Enter number be searched\n";
//	cin >> number;
//	// If number is found, print "FOUND"
//	if(Search(root, number) == true) cout << "Found\n";
//	else cout << "Not Found\n";
//}













// Find min and max in a Binary Search Tree - ITERATIVE (while loop)
//#include <iostream>
//using namespace std;
//
//// Definition of Node for Binary Search Tree
//struct BstNode {
//    int data;
//    BstNode* left;
//    BstNode* right;
//};
//
//// Insert a value into the BST (needed so main has a tree to test)
//BstNode* Insert(BstNode* root, int data)
//{
//    if (root == NULL) {
//        root = new BstNode();
//        root->data = data;
//        root->left = root->right = NULL;
//    }
//    else if (data <= root->data) 
//	root->left = Insert(root->left, data);
//	
//    else                         
//	root->right = Insert(root->right, data);
//	
//    return root;
//}
//
//// Minimum = keep going left until there is no left child
//int FindMin(BstNode* root)
//{
//    if (root == NULL) {
//        cout << "Error: Tree is empty\n";
//        return -1;
//    }
//    while (root->left != NULL) {
//        root = root->left;
//    }
//    return root->data;
//}
//
//// Maximum = keep going right until there is no right child
//int FindMax(BstNode* root)
//{
//    if (root == NULL) {
//        cout << "Error: Tree is empty\n";
//        return -1;
//    }
//    while (root->right != NULL) {
//        root = root->right;
//    }
//    return root->data;
//}
//
//// Free every node (post-order: children first, then the node itself)
//void FreeTree(BstNode* root)
//{
//    if (root == NULL) return;
//    FreeTree(root->left);
//    FreeTree(root->right);
//    delete root;
//}
//
//int main()
//{
//    BstNode* root = NULL;      // empty tree
//    FindMin(root);             // prints the error message
//
//    root = Insert(root, 15);
//    root = Insert(root, 10);
//    root = Insert(root, 20);
//    root = Insert(root, 8);
//    root = Insert(root, 12);
//    root = Insert(root, 17);
//    root = Insert(root, 25);
//
//    cout << "Min = " << FindMin(root) << endl;
//    cout << "Max = " << FindMax(root) << endl;
//
//    FreeTree(root);
//    return 0;
//}








// Find min and max in a Binary Search Tree - RECURSIVE
//#include <iostream>
//using namespace std;
//
//// Definition of Node for Binary Search Tree
//struct BstNode {
//    int data;
//    BstNode* left;
//    BstNode* right;
//};
//
//// Insert a value into the BST (needed so main has a tree to test)
//BstNode* Insert(BstNode* root, int data)
//{
//    if (root == NULL) {
//        root = new BstNode();
//        root->data = data;
//        root->left = root->right = NULL;
//    }
//    
//    else if (data <= root->data) 
//	root->left = Insert(root->left, data);
//    else                         
//	root->right = Insert(root->right, data);
//    return root;
//}
//
//// Function to find minimum element in a BST (Recursive)
//int FindMin(BstNode* root)
//{
//    if (root == NULL) {
//        cout << "Error: Tree is empty\n";
//        return -1;
//    }
//    else if (root->left == NULL) {   // no left child: this is the minimum
//        return root->data;
//    }
//    // Search in left subtree.
//    return FindMin(root->left);
//}
//
//// Function to find maximum element in a BST (Recursive)
//int FindMax(BstNode* root)
//{
//    if (root == NULL) {
//        cout << "Error: Tree is empty\n";
//        return -1;
//    }
//    else if (root->right == NULL) {  // no right child: this is the maximum
//        return root->data;
//    }
//    // Search in right subtree.
//    return FindMax(root->right);
//}
//
//// Free every node (post-order: children first, then the node itself)
//void FreeTree(BstNode* root)
//{
//    if (root == NULL) return;
//    FreeTree(root->left);
//    FreeTree(root->right);
//    delete root;
//}
//
//int main()
//{
//    BstNode* root = NULL;      // empty tree
//    FindMax(root);             // prints the error message
//
//    root = Insert(root, 15);
//    root = Insert(root, 10);
//    root = Insert(root, 20);
//    root = Insert(root, 8);
//    root = Insert(root, 12);
//    root = Insert(root, 17);
//    root = Insert(root, 25);
//
//    cout << "Min = " << FindMin(root) << endl;
//    cout << "Max = " << FindMax(root) << endl;
//
//    FreeTree(root);
//    return 0;
//}












// Binary Search Tree - Complete C++ Program to Find Height of a Binary Tree
#include <iostream>
#include <algorithm> // Required for max()
using namespace std;

// Definition of Node for Binary Search Tree
struct BstNode {
	int data;
	BstNode* left;
	BstNode* right;
};

// Function to create a new Node in heap
BstNode* GetNewNode(int data) {
	BstNode* newNode = new BstNode();
	newNode->data = data;
	newNode->left = newNode->right = NULL;
	return newNode;
}

// Function to insert data in BST, returns address of root node
BstNode* Insert(BstNode* root, int data) {
	if (root == NULL) { // empty tree
		root = GetNewNode(data);
	}
	// if data to be inserted is lesser, insert in left subtree
	else if (data <= root->data) {
		root->left = Insert(root->left, data);
	}
	// else, insert in right subtree
	else {
		root->right = Insert(root->right, data);
	}
	return root;
}

// Function to find height of a binary tree (number of edges in longest path from root to leaf)
int FindHeight(BstNode* root) {
	// Base case: height of an empty tree is -1
	if (root == NULL) {
		return -1;
	}
	// Recursively find height of left and right subtrees
	int leftHeight = FindHeight(root->left);
	int rightHeight = FindHeight(root->right);

	// Return the maximum of both subtree heights plus 1
	return max(leftHeight, rightHeight) + 1;
}

int main() {
	BstNode* root = NULL; // Creating an empty tree

	// Inserting nodes to build the BST:
	//        15
	//       /  \
	//     10    20
	//    /  \     \
	//   8    12    25
	root = Insert(root, 15);
	root = Insert(root, 10);
	root = Insert(root, 20);
	root = Insert(root, 25);
	root = Insert(root, 8);
	root = Insert(root, 12);

	// Calculate and print the height of the tree
	int height = FindHeight(root);
	cout << "Height of the binary tree: " << height << "\n";

	return 0;
}

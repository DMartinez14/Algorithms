/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw8_1.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw8_1.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
    sources:
    https://www.geeksforgeeks.org/cpp/stringstream-c-applications/
    https://replit.com/@YBYUN/BSTinCfor370#main.cpp
    https://www.geeksforgeeks.org/cpp/queue-cpp-stl/
    https://www.geeksforgeeks.org/cpp/cpp-program-for-inserting-a-node-in-a-linked-list/ 

 * Title: hw8_1
 * Abstract: This program implements a binary search tree (BST) with inOrder, preOrder,
 * postOrder, height, leaf counting, and one child node counting.
 * ID: Write 5867
 * Name: David Martinez
 * Date: 11/18/25
 */
// A sample BST (Binary Search Tree) program in C++ for CST370.
#include <iostream>
#include <string>
#include <sstream>
#include <queue>
#include <algorithm>
using namespace std;

// A class to define a tree node.
class Node {
public:
    // Constructor
    Node(int newData, Node* newLeft, Node* newRight)
    : data(newData), left(newLeft), right(newRight) {
        // Intentional empty.
    }

public:  // Use "public" to make the program simple (= no getters and setters).
    int data;
    Node *left;
    Node *right;
};


// A class for a BST which may include many Nodes.
class BST {
public:
    BST( ); 
    void add(int item);
    void inOrder( ) const;
    void postOrder( ) const;
    void preOrder ( ) const;

    int height( ) const;                 
    int countLeaves( ) const;           
    int countOneChildNodes( ) const;     
    
private:
    void insert(Node* newNode, Node* subTree);
    void inOrder(Node* subTree) const;
    void postOrder(Node* subTree) const;
    void preOrder(Node* subTree) const;

   
    int height(Node* subTree) const;
    int countLeaves(Node* subTree) const;
    int countOneChildNodes(Node* subTree) const;

    Node *root;
};


// Constructor
BST::BST( ) 
: root(nullptr) {
    // Intentional empty.
}

// Insert a new node under the subtree using recursion
void BST::insert(Node* newNode, Node* subTree) {
    // Go to left subtree
    if (newNode->data < subTree->data) {
        if(subTree->left == nullptr) {
            subTree->left = newNode;
        }
        else {
            insert(newNode, subTree->left);
        }
    }
    else { // Go to right subtree
        if(subTree->right == nullptr) {
            subTree->right = newNode;
        }
        else {
            insert(newNode, subTree->right);
        }
    }
}


// Add an item to the BST.
// Internally, it calls "insert()" for actual insertion if root is not null.
void BST::add(int item) {
    Node* newNode = new Node(item, nullptr, nullptr);
    if (root == nullptr) {
        root = newNode;
    }
    else {
        insert(newNode, root);
    }
}


void BST::inOrder(Node* subTree) const {
    if (subTree != nullptr) {
        inOrder(subTree->left);
        cout << subTree->data << " ";
        inOrder(subTree->right);
    }
}
void BST::postOrder(Node* subTree) const {
    if(subTree != nullptr) {
        postOrder(subTree->left);
        postOrder(subTree->right);
        cout << subTree->data << " ";
    }
}
void BST::preOrder(Node* subTree) const{
    if(subTree != nullptr) {
        cout << subTree->data << " ";
        preOrder(subTree->left);
        preOrder(subTree->right);
    }
}

// Conduct the in-order traversal.
// Actual traversal happens in another function named inOrder() with the root.
// We have two inOrder() functions (= function overloading).
void BST::inOrder( ) const {
    inOrder(root);
}
void BST::postOrder( ) const {
    postOrder(root);
}
void BST::preOrder ( ) const {
    preOrder(root);
}

int BST::height( ) const {
    return height(root);
}
int BST::height(Node* subTree) const {
    if (subTree == nullptr) {
        return -1;
    }
    int hleft = height(subTree->left);
    int hright = height(subTree->right);
    if (hleft > hright) {
        return 1 + hleft;
    }
    else {
        return 1 + hright;
    }
}

int BST::countLeaves( ) const {
    return countLeaves(root);
}
int BST::countLeaves(Node* subTree) const {
    if (subTree == nullptr) {
        return 0;
    }
    if (subTree->left == nullptr && subTree->right == nullptr) {
        return 1;
    }
    int leftCount = countLeaves(subTree->left);
    int rightCount = countLeaves(subTree->right);
    return leftCount + rightCount;
}

int BST::countOneChildNodes( ) const {
    return countOneChildNodes(root);
}
int BST::countOneChildNodes(Node* subTree) const {
    if (subTree == nullptr) {
        return 0;
    }
    int leftCount = countOneChildNodes(subTree->left);
    int rightCount = countOneChildNodes(subTree->right);

    bool hasLeft = (subTree->left != nullptr);
    bool hasRight = (subTree->right != nullptr);

    if ((hasLeft && !hasRight) || (!hasLeft && hasRight)) {
        return 1 + leftCount + rightCount;
    }
    else {
        return leftCount + rightCount;
    }
}

int main() {
    // Sample BST t1
    // 
    //        50
    //       /  \
    //     20   70
    //    /  \    \
    //   10   35   90


    BST t1;
    int num_commands;
    cin >> num_commands;
    string line;
    getline(cin, line);

    queue<string> inputs; 


    for (int i = 0; i < num_commands; i++) {
        getline(cin, line);
        inputs.push(line); 
    }

    while (!inputs.empty()) {
        string line = inputs.front();
        inputs.pop();

        stringstream ss(line);
        string choice;
        ss >> choice;

        transform(choice.begin(), choice.end(), choice.begin(), ::toupper);

        if (choice == "ADD") {
            int item;
            if (ss >> item) {
                t1.add(item);
            }
        } 
        else if (choice == "INORDER") {
            t1.inOrder();
            cout << endl;
        }
        else if (choice == "PREORDER") {
            t1.preOrder();
            cout << endl;
        }
        else if (choice == "POSTORDER") {
            t1.postOrder();
            cout << endl;
        }
        else if (choice == "HEIGHT") {
            cout << t1.height() << endl;
        }
        else if (choice == "COUNTLEAVES") {
            cout << t1.countLeaves() << endl;
        }
        else if (choice == "COUNTONECHILDNODES") {
            cout << t1.countOneChildNodes() << endl;
        }
    }

    return 0;
}
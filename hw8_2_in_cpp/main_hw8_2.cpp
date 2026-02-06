/*
 * INSTRUCTIONS:
 *     This is the starting C++ code for hw8_2.
 *     Note that the current filename is "main.cpp". 
 *     When you finish your development, copy the file.
 *     Then, rename the copied file to "main_hw8_2.cpp".
 *     After that, upload the renamed file to Canvas.
 */

// Finish the head comment with Abstract, ID, Name, and Date.
/*
    sources:
    https://www.geeksforgeeks.org/cpp/stringstream-c-applications/
    https://replit.com/@YBYUN/BSTinCfor370#main.cpp
    https://www.geeksforgeeks.org/cpp/queue-cpp-stl/ 
    https://www.geeksforgeeks.org/cpp/cpp-program-for-inserting-a-node-in-a-linked-list/ 

 * Title: hw8_2
 * Abstract: This program implements a binary tree with inOrder, preOrder,
 *  postOrder, levelOrder, height, isBST check, and finding the first node
 * ID: Write 5867
 * Name: David Martinez
 * Date: 11/19/25
 */
// A sample Binary Tree program in C++ for CST370.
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

public:
    int data;
    Node *left;
    Node *right;
};


// A class for a Binary Tree which may include many Nodes.
class BinaryTree {
public:
    BinaryTree( ); 
    explicit BinaryTree(int rootVal);
    void append(int item);
    void inOrder( ) const;
    void postOrder( ) const;
    void preOrder ( ) const;
    void levelOrder( ) const;
    int height( ) const;                 
    bool isBST( ) const;           
    int findFirstNode( ) const;     
    
private:
    void inOrder(Node* subTree) const;
    void postOrder(Node* subTree) const;
    void preOrder(Node* subTree) const;
    int height(Node* subTree) const;
    bool isBST(Node* node, Node* min, Node* max) const;
    Node *root;
};


// Constructor
BinaryTree::BinaryTree( ) 
: root(nullptr) {
    // Intentional empty.
}

BinaryTree::BinaryTree(int rootVal)
: root(new Node(rootVal, nullptr, nullptr)) {
    // Intentional empty.
}

// Append a node using a queue to fill the tree level by level.
void BinaryTree::append(int item) {
    Node* n = new Node(item, nullptr, nullptr);
    if (root == nullptr) {
        root = n;
        return;
    }

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        Node* current = q.front();
        q.pop();

        if (current->left == nullptr) {
            current->left = n;
            return;
        }
        else {
            q.push(current->left);
        }

        if (current->right == nullptr) {
            current->right = n;
            return;
        }
        else {
            q.push(current->right);
        }
    }
}


void BinaryTree::inOrder(Node* subTree) const {
    if (subTree != nullptr) {
        inOrder(subTree->left);
        cout << subTree->data << " ";
        inOrder(subTree->right);
    }
}
void BinaryTree::postOrder(Node* subTree) const {
    if(subTree != nullptr) {
        postOrder(subTree->left);
        postOrder(subTree->right);
        cout << subTree->data << " ";
    }
}
void BinaryTree::preOrder(Node* subTree) const{
    if(subTree != nullptr) {
        cout << subTree->data << " ";
        preOrder(subTree->left);
        preOrder(subTree->right);
    }
}
void BinaryTree::levelOrder( ) const {
    if (root == nullptr) {
        cout << endl;
        return;
    }

    queue<Node*> q;
    q.push(root);
    bool first = true;

    while (!q.empty()) {
        Node* cur = q.front();
        q.pop();

        if (!first) {
            cout << " ";
        }
        first = false;
        cout << cur->data;

        if (cur->left != nullptr) {
            q.push(cur->left);
        }
        if (cur->right != nullptr) {
            q.push(cur->right);
        }
    }
    cout << endl;
}

void BinaryTree::inOrder( ) const {
    inOrder(root);
}
void BinaryTree::postOrder( ) const {
    postOrder(root);
}
void BinaryTree::preOrder ( ) const {
    preOrder(root);
}

int BinaryTree::height( ) const {
    return height(root);
}
int BinaryTree::height(Node* subTree) const {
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

bool BinaryTree::isBST( ) const {
    return isBST(root, nullptr, nullptr);
}
bool BinaryTree::isBST(Node* node, Node* min, Node* max) const {
    if (node == nullptr) {
        return true;
    }
    if ((min != nullptr && node->data <= min->data) || 
        (max != nullptr && node->data >= max->data)) {
        return false;
    }
    return isBST(node->left, min, node) && isBST(node->right, node, max);
}

int BinaryTree::findFirstNode( ) const {
    if (root == nullptr) {
        return 0;
    }
    Node* cur = root;
    while (cur->left != nullptr) {
        cur = cur->left;
    }
    return cur->data;
}

int main() {
    // Sample BST t1
    // 
    //        50
    //       /  \
    //     20   70
    //    /  \    \
    //   10   35   90

    BinaryTree t1;
    int rootValue;
    cin >> rootValue;
    t1 = BinaryTree(rootValue);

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

        if (choice == "APPEND") {
            int item;
            if (ss >> item) {
                t1.append(item);
            }
        } 
        else if (choice == "ISBST") {
            if (t1.isBST()) {
                cout << "true" << endl;
            }
            else {
                cout << "false" << endl;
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
        else if (choice == "LEVELORDER") {
            t1.levelOrder();
        }
        else if (choice == "FINDFIRSTNODE") {
            cout << t1.findFirstNode() << endl;
        }
    }

    return 0;
}

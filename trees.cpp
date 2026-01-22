#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int val;
    int height;
    Node* left;
    Node* right;
    Node(int key ) {
        val=key;
        height = 1;
        left = right = NULL;
    }
};

int height(Node* n) {
    if (n == NULL) {
        return 0;
    }
    return n->height;
}

int BalanceFactor(Node* n) {
    if (n == NULL) {
        return 0;
    }
    return height(n->left) - height(n->right);
}


Node* rightRotate(Node* y) {
    Node* x = y->left;
    Node* Temp= x->right;

    x->right = y;
    y->left = Temp;

    
    y->height =max(height(y->left), height(y->right))+1;
    x->height =max(height(x->left), height(x->right))+1;

    return x;
}

Node* leftRotate(Node* y) {
    Node* x = y->right;
    Node* Temp = x->left;

    x->left = y;
    y->right = Temp;

    y->height =  max(height(y->left), height(y->right))+1;
    x->height = max(height(x->left), height(x->right))+1;

    return x;
}

Node* insert(Node* node, int data) {
    if (node == NULL) {
        return new Node(data);
    }

    if (data < node->val)
        node->left = insert(node->left, data);
    else if (data > node->val)
        node->right = insert(node->right, data);
    else
        return node; 

    node->height =max(height(node->left), height(node->right))+1;

    int balance = BalanceFactor(node);


  
    if (balance > 1 && data < node->left->val)
        return rightRotate(node);

    if (balance < -1 && data > node->right->val)
        return leftRotate(node);

    if (balance > 1 && data > node->left->val) {
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    if (balance < -1 && data < node->right->val) {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;
}

void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    inorder(root->left);
    cout << root->val<<" ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;

    int values[] = { 10,20,30 };
    int n = sizeof(values) / sizeof(values[0]);

    cout << "Inserting: ";
    for (int i = 0; i < n; i++) {
        cout << values[i] << " ";
        root = insert(root, values[i]);
    }
    cout << endl;

    cout << "Inorder traversal: ";
    inorder(root);
    cout << endl;



    return 0;
}
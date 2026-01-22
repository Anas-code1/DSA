#include <iostream>
#include <algorithm>
using namespace std;

struct Node {
    int data;
    int height;
    Node* left;
    Node* right;
    Node(int val ) {
        data=val;
        height = 1;
        left = right = NULL;
    }
};

int getHeight(Node* root){
    if (!root) return 0;

    return root->height;
}

int getBalance(Node* root){
     if (!root) return 0;
    return getHeight(root->left) - getHeight(root->right);
}

Node* rightRotation(Node* root){
                                
    Node* child = root->left;
    Node* childRight = child->right;
    child->right = root;
    root->left = childRight;

    //update the height

    root->height = 1+max(getHeight(root->left), getHeight(root->right));
    child->height =  1+max(getHeight(child->left), getHeight(child->right));

    return child;
}
Node* leftRotation(Node* root){

    Node* child = root->right;
    Node* childLeft = child->left;

    child->left = root;

    root->right = childLeft;

    root->height = 1+max(getHeight(root->left), getHeight(root->right));
    child->height =  1+max(getHeight(child->left), getHeight(child->right));
    return child;

}

Node* insert(Node* root, int key) {
    if (root == NULL) {
        return new Node(key);
    }

    if (key < root->data)
        root->left = insert(root->left, key);
    else if (key > root->data )
        root->right = insert(root->right, key);
    else // when value is equal to the root's value then just skip because duplicate elements are not allowed
        return root; 


    // update height

    root->height = 1 + max(getHeight(root->left), getHeight(root->right)) ;

    // Balancing of the node

    int balance = getBalance(root);
    
    //check for rotations

    if(balance>1){  //leftSide unBalancing
       
        if(key < root->left->data) { //leftLeft
           return  rightRotation(root);
        }

        if(key > root->left->data){ // left right
            root->left =  leftRotation(root->left);
            return  rightRotation(root);
        }

      
    }

    else if(balance<-1){
        if(root->right->data < key) {//rightRight
            return leftRotation(root);
            }

        if(root->right->data > key){ // right left
            root->right =  rightRotation(root->right);
            return leftRotation(root);
        }
    }
        

   // no unBalancing
        return root;    
    


}

void preOrder(Node* root){
    if(!root) return;

    cout<<root->data<<" ";
    preOrder(root->left);
    preOrder(root->right);
}
void inOrder(Node* root){
    if(!root) return;

    
    inOrder(root->left);
    cout<<root->data<<" ";
    inOrder(root->right);
}
void postOrder(Node* root){
    if(!root) return;

   
    postOrder(root->left);
    postOrder(root->right);
     cout<<root->data<<" ";
}

void printTree(Node* root, int space = 0, int gap = 6) {
    if (!root) return;

    space += gap;

    printTree(root->right, space);

    cout << endl;
    for (int i = gap; i < space; i++)
        cout << " ";
    cout << root->data << "(h=" << root->height << ")";

    printTree(root->left, space);
}

int main() {
    Node* root = NULL;

    int values[] = { 9,8,7,6,5,4,3,2,1,0};
    int n = sizeof(values) / sizeof(values[0]);

    cout << "Inserting: ";
    for (int i = 0; i < n; i++) {
        root = insert(root, values[i]);
    }
    cout << endl;

    // cout<<"preOrder:"<<endl;
    // preOrder(root);
    // cout<<"InOrder:"<<endl;
    // inOrder(root);
    // cout<<"postOrder:"<<endl;
    // postOrder(root);
    printTree(root);


    return 0;
}
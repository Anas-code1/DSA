#include<iostream>
#include<vector>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int d){
        data = d;
        left = right = nullptr;
    }
};

class BinaryTree {
public:
    static int idx;

    Node* buildTree(vector<int> &arr){
        idx++;
        if(arr[idx] == -1){
            return nullptr;
        }

        Node* newNode = new Node(arr[idx]);
        newNode->left = buildTree(arr);
        newNode->right = buildTree(arr);

        return newNode;
    }

    

    int countNodes(Node* root){
        if(root == nullptr) return 0;
        int lftCount = countNodes(root->left);
        int rgtCount = countNodes(root->right);
        return lftCount + rgtCount + 1;
    }
};

int BinaryTree::idx = -1;

int main(){
    BinaryTree b;

    vector<int> arr = {1,2,3,-1,-1,4,-1,-1,5,-1,-1};

    Node* root = b.buildTree(arr);
    
    cout<<"No. of Nodes: "<< b.countNodes(root);
    return 0;
}

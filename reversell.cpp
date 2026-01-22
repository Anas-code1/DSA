// #include<iostream>
// using namespace std;


// class Node{
//     public:
//       int data;
//       Node* next;


//     Node(int v){
//         data=v;
//         next=NULL;
//     }
// };

// class linkedList{

//     public:
//     Node* head;
//     Node* tail;

//     linkedList(){
//         head = tail = NULL;
//     }

//     void pushBack(int v){
//         Node* newNode = new Node(v);
//         if(head==NULL){
//             head = tail = newNode;
//             return;
//         }
//         tail->next = newNode;
//         tail = newNode;

//     }

//     void reverseList(){
//         Node* prev = NULL;
//         Node* curr = head;
//         Node* next = NULL;

//         while (curr != NULL){
//             next = curr->next;
//             curr->next = prev;

//             prev = curr;
//             curr = next;

//         }
//        head = prev;
//     }

 


//     void printList(){
//         Node* temp = head;
//         while(temp!=NULL){
//             cout<<temp->data<<"->";
//             temp= temp->next;
//         }
//         cout<<"NULL";
//     }

// };


// int main(){
//     linkedList l1;
//     l1.pushBack(1);
//     l1.pushBack(2);
//     l1.pushBack(3);
//     l1.pushBack(4);
//     l1.printList();
//     cout<<"------------------------after reversing-------------------- "<<endl;
//     l1.reverseList();
//     l1.printList();
//     return 0;
// }








#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

// Recursive function to reverse the list
void reverseRecursive(Node* head) {
    // Base case: empty list or single node
    if (head == nullptr || head->next == nullptr) {
        return head;
    }

    // Reverse the rest of the list
      return reverseRecursive(head->next);
      cout<<head->data<<endl;
    
}

// Utility function to print linked list
void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

// Driver code
int main() {
    // Creating linked list: 1 -> 2 -> 3 -> 4 -> 5
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << "Original list: ";
    printList(head);

   reverseRecursive(head);

    cout << "Reversed list: ";
    
    return 0;
}

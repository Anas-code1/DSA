#include<iostream>
using namespace std;
class Node{
public:
  int data;
  Node* next;
Node(int val){
    data=val;
    next=NULL;
}

};

class List{
    public:
      Node* head;
      Node* tail;
    List(){
        head= tail=NULL;
    }

    //PushFront

    void pushFront(int val){
       Node* newNode = new Node(val);
       if(head==NULL){
        head= tail= newNode;
        return;

       } else{
        newNode->next = head;
        head=newNode;
       }
    }
  
    //PushBack

    void pushBack(int val){
        Node* newNode = new Node(val);
        if(head==NULL){
            head = tail = newNode;
        } else{
            tail->next =  newNode;
            tail = newNode;
        }
    }

    //PopFront

    void popFront(){
        if(head==NULL){
            return;
        }  else{
            cout<<"after poping"<<endl;
            Node* temp= head;
            head = head->next;
            temp->next = NULL;
            delete temp;
        }
    }

    //PopBack

    void popBack(){
        if(head==NULL){
            return;
        } 

        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    
   //Insert function

    void insert(int val, int position){
        if(position<0){
            cout<<"Invalid position."<<endl;
            return;
        } else if(position==0){
            pushFront(val);
            return;
        }

        Node* temp = head;
        for(int i = 0; i < position-1; i++){
            if(temp == NULL){
                cout<<"invalid position"<<endl;
                return;
            }
            temp = temp->next;
        }
        Node* newNode = new Node(val);
        newNode->next = temp->next;
        temp->next=newNode;

    }

   //Search function
   int search(int val){
    Node* temp = head;
    if(head == NULL){
        cout<<"LinkedList is empty."<<endl;
        return -1;
        }
    for(int i=0; temp!=NULL; i++){
        if(temp->data == val){
            return i;
        }
        temp = temp->next;
    }

     return -1;

   }

   void printList(Node* head){
    Node* temp  = head;
        while(temp != NULL){
           cout<<temp->data<<"->";
           temp= temp->next;
        }
        cout<<endl;
   }

   // Reverse LinkList
   Node* reverseLinkedList(Node* head){
    Node* prev = NULL;
    Node* next = NULL;
    Node* curr = head;
    if(head == NULL || head->next == NULL){
        return head;
    }
    while(curr != NULL){
    //just make the next pointer to point to its previous node
    next = curr->next;//did this to avoid losing the address of next node
    curr->next = prev;//
     prev = curr;
    curr = next;
    }

  return prev;

   }
   

    void bubbleSort(Node* head){
        
    }
};




int main(){
    List l1;
    l1.pushFront(8);
    l1.pushFront(7);
    l1.pushFront(6);
    l1.pushFront(5);
    l1.pushFront(4);
    l1.pushFront(3);
    l1.pushFront(2);
    l1.pushFront(1);
    l1.printList(l1.head);
    l1.insert(45,5);
     l1.printList(l1.head);
    cout << l1.search(8) << endl;
    
    cout << "-------------------------" << endl;

    // ✅ Update head after reversing
    l1.head = l1.reverseLinkedList(l1.head);

    // Optionally update tail (since old head becomes tail)
    // l1.tail = oldHead;  // If you stored it before

    l1.printList(l1.head);
    cout << "Head data: " << l1.head->data << endl;
    l1.printList(l1.head);
}
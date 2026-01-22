#include<iostream>
#include<string>
using namespace std;
class Node{
public:
  int data;
  Node* next;
  Node* prev;
Node(int d){
    data = d;
    next = prev = NULL;
}

};

class Doubly{
    public:
      Node* head;
      Node* tail;
    Doubly(){
        head= tail =NULL;
    }

    void push_Front(int v){
        Node* newNode = new Node(v);
        if(head == NULL){
              head = tail = newNode;
              newNode->prev = NULL;
        } else {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }

    }
    void push_Back(int v){
        Node* newNode = new Node(v);
        if(head == NULL){
              head = tail = newNode;
        } else {
            
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }

    }
    void pop_Front(){
        Node* temp = head;;
        if(head == NULL){
              cout<<"linked list is empty.";
              return;
        } else {
           
           head = head->next;
           if(head != NULL) head->prev = NULL;

           temp->next = NULL;
           delete temp;
        }

    }


    void printList(){
        Node* temp = head;
        while(temp != NULL){
            cout<<temp->data<<endl;
            temp = temp->next;
        }
    }

    

    
    
};





int main(){
    Doubly d1;
    d1.push_Back(6);
    d1.push_Back(5);
    d1.push_Back(4);
    d1.push_Back(3);
    d1.push_Back(2);
    d1.push_Back(1);
    d1.printList();
}
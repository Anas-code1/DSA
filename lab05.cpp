#include<iostream>
using namespace std;


class Node{
  public:
    int data;
    Node* next;
    Node(int val){
      data = val;
      next = NULL;
    }   
};

class singlyLinkedList{
  private:
    Node* head;
  public:
    singlyLinkedList(){
      head = NULL;
    }

    void insertAtEnd(int val){
      Node* newNode = new Node(val);
      if(head == NULL){
        head = newNode;
        return;
      }
      Node* temp = head;
      while(temp->next != NULL){
        temp = temp->next;
      }
      temp->next = newNode;
    }

    void display(){
      Node* temp = head;
      while(temp != NULL){
        cout << temp->data << " -> ";
        temp = temp->next;
      }
      cout << "NULL" << endl;
    }
};

int main(){
  singlyLinkedList list;
  list.insertAtEnd(10);
  list.insertAtEnd(20);
  list.insertAtEnd(30);
  list.display();
  return 0;
}

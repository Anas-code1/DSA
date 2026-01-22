#include<iostream>
using namespace std;



class Node{
   public:
    int data;
    Node* next;

    Node(int v){
        data =v;
        next = nullptr;
    }

};
class queLinkedList{
     protected:
      Node* front;
      Node* end;

    public:
      queLinkedList(){
        front = end = nullptr;
      }

      void push(int v){
        Node* newNode = new Node(v);
        if(front == nullptr){
            front = end = newNode;
        } else {
            end->next = newNode;
            end = newNode;
        }
      }


      void pop(){
          if(front==nullptr){
            cout<<"Queue is empty"<<endl;
            return;
          }  else {
            Node* temp = front;
            front = front->next;
            delete temp;
          }

           if(front == nullptr)  
        end = nullptr;
      }


      void showFront(){
        if(front==nullptr){
            cout<<"Queue is empty"<<endl;
            return;
          } else {
            cout<<"the data of the front node is :"<< front->data<<endl;
          }
      }

      void printList(){
        Node* temp = front;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<endl;
    }
};

class stackLinkedList{
    public:
    Node* top ;
    stackLinkedList(){
        top = nullptr;
    }

    void push(int v){
    Node* newNode = new Node(v);
    if(top == nullptr){
        top = newNode;
    } else {
        newNode->next = top;
        top = newNode;
    }
        }


   void pop(){
      Node* temp = top;
      top= top->next;
      temp->next = nullptr;
      cout<<"value popped is:"<<temp->data<<endl;
      delete temp;
   }


   void ShowTop(){
    cout<<"the value at the top is:"<<top->data<<endl;
   }




    void printList(){
        Node* temp = top;
        while(temp!=nullptr){
            cout<<temp->data<<"->";
            temp = temp->next;
        }
        cout<<endl;
    }
};


int main(){
    // stackLinkedList s1;
    // s1.push(1);
    // s1.push(2);
    // s1.ShowTop();
    // s1.push(3);
    // s1.push(4);
    // s1.printList();
    // s1.pop();
    // s1.ShowTop();
    // s1.printList();
    queLinkedList q1;
    q1.push(1);
    q1.push(2);
    q1.push(3);
    q1.push(4);
    q1.printList();
    q1.pop();
    q1.showFront();
    q1.printList();
    return 0;
}
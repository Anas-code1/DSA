#include <iostream>
using namespace std;

class que{
public:
    int front;
    int end;
    int arr[5];
    int currSize;
    int size =5;

    que() { 
        front = -1;
        end = -1;
        currSize = 0;
    }

    void push(int v) {
        if (currSize == size) {
            cout << "queue overflow!" << endl;
            return;
        }
        if(front == -1){
            front = end =0;
            arr[end] = v;
        }
        else {
            end = (end+1) % size;
            arr[end] = v;
            
        }
        currSize++;
    }

    void pop() {
        if (front == -1) {
            cout << "queue is empty!" << endl;
            return;
        } else {
            cout<<"popped:"<<arr[front]<<endl;
            front = (front+1)%size;
        }
        currSize--;
        if (currSize == 0) {
             front = end = -1;
                    }

    }

    void showFront() {
        if (currSize == 0)
            cout << "queue is empty." << endl;
        else
            cout << "front element: " << arr[front] << endl;
    }

    void print() {
        if (currSize == 0) {
            cout << "queue is empty." << endl;
            return;
        }
        
       for (int i = 0; i < currSize; i++)
    cout << arr[(front + i) % size] << " ";

        cout << endl;
    }
};




int main() {
    que s1;
    s1.push(2);
    s1.push(1);
    s1.push(3);
    s1.print();
    s1.pop();
    s1.print();
    s1.showFront();

   
}


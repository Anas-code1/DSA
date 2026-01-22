#include <iostream>
using namespace std;

class stk {
public:
    int top;
    int size;
    int arr[5];

    stk() { 
        top = -1;
        size = 5;
    }

    void push(int v) {
        if (top >= size - 1) {
            cout << "Stack overflow!" << endl;
            return;
        }
        arr[++top] = v;
    }

    void pop() {
        if (top == -1) {
            cout << "Stack underflow!" << endl;
            return;
        }
        cout << "Popped: " << arr[top--] << endl;
    }

    void showTop() {
        if (top == -1)
            cout << "Stack is empty." << endl;
        else
            cout << "Top element: " << arr[top] << endl;
    }

    void print() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
            return;
        }
        cout << "Stack elements (top to bottom): ";
        for (int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    stk s1;
    s1.push(2);
    s1.push(1);
    s1.push(3);
    s1.print();
    s1.pop();
    s1.print();
    s1.showTop();
    return 0;
}

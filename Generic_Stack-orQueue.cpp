#include <iostream>
using namespace std;

template <class T>
class Stack {
    T arr[100];
    int top;

public:
    Stack() {
        top = -1;
    }

    void push(T value) {
        if (top == 99) {
            cout << "Stack Overflow" << endl;
        }
        else {
            arr[++top] = value;
        }
    }

    void pop() {
        if (top == -1) {
            cout << "Stack Underflow" << endl;
        }
        else {
            cout << "Deleted element: " << arr[top--] << endl;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is Empty" << endl;
        }
        else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack<int> s1;

    s1.push(10);
    s1.push(20);
    s1.push(30);

    cout << "Integer Stack:" << endl;
    s1.display();

    s1.pop();
    s1.display();

    Stack<float> s2;

    s2.push(10.5);
    s2.push(18.5);

    cout << "\nFloat Stack:" << endl;
    s2.display();

    return 0;
}
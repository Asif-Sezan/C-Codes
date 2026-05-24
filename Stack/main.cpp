#include <iostream>
using namespace std;


class Stack {

    int static const a = 5;
    int arr[a];
    int top;

public:

    Stack()
    {
        top = -1;
    }

    void push(int value)
    {
        if (top >= a - 1)
        {
            cout << "Stack Overflow!" << endl;
        }
        else
        {
            arr[++top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }


    void pop() {
        if (top < 0)
        {
            cout << "Stack Underflow!" << endl;
        }
        else {
            cout << arr[top--] << " popped from stack." << endl;
        }
    }


    void peak() {
        if (top < 0)
        {
            cout << "Stack is empty!" << endl;
        }
        else
        {
            cout << "Top element is: " << arr[top] << endl;
        }
    }


    void display()
    {
        if (top < 0)
        {
            cout << "Stack is empty!" << endl;
        }
        else
        {
            cout << "Stack elements: ";
            for (int i = 0; i <= top; i++)
            cout << arr[i] << " ";
            cout << endl<< endl;
        }
    }
};

int main() {
    Stack s;

    s.push(10);
    s.push(20);
    s.push(30);

    cout<<endl;

    s.display();

    s.peak();
    s.pop();

    cout<<endl;

    s.display();

    return 0;
}

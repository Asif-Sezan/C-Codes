#include <iostream>
using namespace std;

class LinearQueue {

    static const int n = 10;
    int arr[n];
    int front, rear;

public:
    LinearQueue() {

        front = -1;
        rear = -1;
    }


    void enqueue(int value) {
        if (rear == n-1) {
            cout<< "Queue overflow !!! Enqueue not possible." << endl;
            return;
        }

        if (front == -1) {

            front = 0;
        }

        arr[++rear] = value;
        cout<< value << " Enqueued." << endl;
    }


    void dequeue() {
        if (front == -1 || front > rear) {
            cout << "Queue underflow !!! Dequeue not possible." << endl;
            return;
        }
        cout<< arr[front++]<< " Dequeued."<< endl;
    }


    void show() {

        if (front == -1 || front > rear) {
            cout<< "Queue is empty !!" << endl;
            return;
        }
        cout << "Queue elements are : ";
        for (int i = front; i <= rear; i++) {
            cout<< arr[i] << " ";
        }
        cout<<endl<<endl;
    }
};

int main() {

    LinearQueue l;

    l.enqueue(10);
    l.enqueue(20);
    l.enqueue(30);
    l.enqueue(40);
    l.enqueue(50);
    l.enqueue(60);


    l.show();

    l.dequeue();
    l.dequeue();
    l.dequeue();
    l.dequeue();
    l.dequeue();
    l.dequeue();
    l.dequeue();
    l.show();

    return 0;
}

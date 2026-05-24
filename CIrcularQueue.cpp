#include <iostream>
using namespace std;

class CircularQueue {

    static const int n = 5;
    int arr[n];
    int front, rear;
    int size;

public:
    CircularQueue() {
        front = -1;
        rear = -1;
        size = n;
    }


    void enqueue(int value) {

        if ((front == 0 && rear == size - 1) || (rear + 1) % size == front) {
            cout << "Queue Overflow !!!" << endl;
            return;
        }

        if (front == -1) {
            front = 0;
            rear = 0;
        }
        else {
            rear = (rear + 1) % size;
        }
        arr[rear] = value;
        cout << value << " enqueued" << endl;
    }


    void dequeue() {

        if (front == -1) {
            cout << "Queue Underflow !!!" << endl;
            return;
        }

        cout << arr[front] << " dequeued" << endl;

        if (front == rear) {
            front = -1;
            rear = -1;
        }
        else {
            front = (front + 1) % size;
        }
    }



    void show() {

        if (front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }

        cout << "Queue elements: ";
        int i = front;

        while (true) {
            cout << arr[i] << " ";
            if (i == rear) break;
            i = (i + 1) % size;
        }
        cout<<endl<<endl;
    }
};

int main() {

    CircularQueue c;

    c.enqueue(10);
    c.enqueue(20);


    c.dequeue();

    c.enqueue(30);
    c.enqueue(40);
    c.enqueue(50);
    c.enqueue(60);

    c.show();


    return 0;
}

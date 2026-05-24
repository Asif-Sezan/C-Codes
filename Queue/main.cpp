#include<iostream>
using namespace std;
class Linear_Queue
{
    private:

    static const int N = 5;
    int arr[N];
    int front, rear;

    public:

        Linear_Queue()
        {
            front =-1;
            rear = -1;
        }

        void enqueue (int value)
        {
            if (rear == N-1)
            {
                cout << "Queue is full"<< endl;
                return;
            }
            if (front == -1)
                front =0;
            arr[++rear]= value;
            cout << value << " is inserted."<< endl;
        }

        void dequeue()
        {
        if (front == -1 || front> rear)
        {
            cout<< "Queue Empty";
        }
          cout<< arr[front]<< " is removed "<<endl;
          front++;
        }
        void display()
        {
            if(front == -1 || front > rear)
            {
                cout<< "Empty";
            }
            cout <<"The elements are : ";
            for (int i= front;i<= rear ; i++)
            {
              cout<<arr[i]<<" ";
            }
        }
};
int main()
{
    Linear_Queue q1;

    q1.enqueue(10);
    q1.enqueue(20);
    q1.enqueue(30);
    q1.enqueue(40);

    cout<<endl;

    q1.dequeue();

    cout<<endl;

    q1.enqueue(60);
    q1.enqueue(70);

    cout<<endl;

    q1.display();




    return 0;
}

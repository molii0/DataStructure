#include <iostream>
using namespace std;

class Queue
{
private:
    int arr[10];
    int front;
    int rear;
public:
    Queue()
    {
        front=0;
        rear=0;
    }

    bool isempty()
    {
        if(front==rear) return true;
        else return false;
    }

    bool isfull()
    {
        if(rear==9) return true;
        else return false;
    }

    void enqueue(int a)
    {
        if(!isfull())
        {
            arr[rear]=a;
            rear++;
        }
    }

    void dequeue()
    {
        if(!isempty())
        {
            front++;
        }
    }

    int gethead()
    {
        if(!isempty())
        {
            return arr[front];
        }
        else{
            return -1;
        }
    }
};

int main()
{
    Queue q;
    q.enqueue(10);
    cout<<q.gethead()<<endl;
    q.dequeue();
    cout<<q.isempty()<<endl;
    return 0;
}
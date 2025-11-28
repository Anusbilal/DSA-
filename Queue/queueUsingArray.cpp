#include <iostream>
#include <stdlib.h>
using namespace std;

struct Queue
{
    int size;
    int front;
    int Rear;
    int *Q;
};

void create(struct Queue *q)
{
    cout << "Enter the Size: ";
    cin >> q->size;
    q->Q = (int *)malloc(q->size * (sizeof(int)));
    q->front = q->Rear = -1;
}

void enqueue(struct Queue *q, int x)
{
    if (q->Rear == q->size - 1)
    {
        cout << "Queue is full.";
    }
    else
    {
        q->Rear++;
        q->Q[q->Rear] = x;
    }
}

int dequeue(struct Queue *q)
{

    if (q->front == q->Rear)
    {
        cout << "Queue is Empty.";
    }
    else
    {
        q->front++;
        return q->Q[q->front];
    }

    return -1;
}

void display(struct Queue q)
{
    for (int i = q.front + 1; i < q.Rear + 1; i++)
    {
        cout << " " << q.Q[i];
    }
}

int main()
{
    struct Queue s;

    create(&s);
    enqueue(&s, 10);
    enqueue(&s, 20);
    enqueue(&s, 30);
    display(s);
    dequeue(&s);
    cout << endl;
    display(s);

    return 0;
}

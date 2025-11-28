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
    q->front = q->Rear = 0;
}

void enqueue(struct Queue *q, int x)
{
    if ((q->Rear + 1) % q->size == q->front)
    {
        cout << "Queue is full." << endl;
    }
    else
    {
        q->Rear = (q->Rear + 1) % q->size;
        q->Q[q->Rear] = x;
    }
}

int dequeue(struct Queue *q)
{

    if (q->front == q->Rear)
    {
        cout << "Queue is Empty." << endl;
    }
    else
    {
        q->front = (q->front + 1) % q->size;
        return q->Q[q->front];
    }

    return -1;
}

void display(struct Queue q)
{
    for (int i = q.front + 1; i != (q.Rear + 1) % q.size; i = (i + 1) % q.size)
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
    enqueue(&s, 40);
    enqueue(&s, 50);

    display(s);
    dequeue(&s);
    cout << endl;
    display(s);

    return 0;
}

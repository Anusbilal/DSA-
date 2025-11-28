#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front, *rear = NULL;

void enqueue(int x)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    if (temp == nullptr)
    {
        cout << "Queue is full.";
    }
    else
    {
        temp->data = x;
        temp->next = nullptr;

        if (front == nullptr)
        {
            front = rear = temp;
        }
        else
        {
            rear->next = temp;
            rear = temp;
        }
    }
}

int dequeue()
{
    int x = -1;
    struct Node *p;
    if (front == nullptr)
    {
        cout << "Queue is empty.";
    }
    else
    {
        p = front;
        front = front->next;
        x = p->data;
        free(p);
    }
    return x;
}

void display(struct Node *p)
{

    while (p != nullptr)
    {
        cout << " " << p->data;
        p = p->next;
    }
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display(front);

    dequeue();
    cout << endl;
    display(front);

    return 0;
}

#include <iostream>
#include <stdlib.h>
using namespace std;

struct Stack
{
    int top;
    int size;
    int *S;
};

void push(struct Stack *s, int x)
{
    if (s->top == s->size - 1)
    {
        cout << "Stack overflow";
    }
    else
    {
        s->top++;
        s->S[s->top] = x;
    }
}

int pop(struct Stack *s)
{
    int x = -1;

    if (s->top == -1)
    {
        cout << "Stack underflow";
    }
    else
    {
        x = s->S[s->top];
        s->top--;
    }
    return x;
}

void display(struct Stack s)
{
    for (int i = s.top; i >= 0; i--)
    {
        cout << " " << s.S[i];
    }
}

void create(struct Stack *s)
{
    cout << "Enter the stack size: ";
    cin >> s->size;
    s->top = -1;
    s->S = (int *)malloc(s->size * (sizeof(int)));
}

int peek(struct Stack s, int index)
{
    int x = -1;
    if (s.top - index + 1 < 0)
    {
        cout << "Invalid position";
    }
    else
    {
        x = s.S[s.top - index + 1];
    }
    return x;
}

void isEmpty(struct Stack s)
{
    if (s.top == -1)
    {
        cout << "Yes, Stack is empty.";
    }
}
void isFull(struct Stack s)
{
    if (s.top == s.size - 1)
    {
        cout << "Yes, Stack is full.";
    }
}

int topStack(struct Stack s)
{
    int x = -1;
    if (s.top == -1)
    {
        cout << "Stack is empty.";
    }
    else
    {
        x = s.S[s.top];
    }

    return x;
}

int main()
{
    struct Stack s;
    int choice, value, index;

    cout << "Welcome to Stack Operations!" << endl;

    create(&s);

    do
    {
        cout << "\nMenu:" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Check if Stack is Empty" << endl;
        cout << "5. Check if Stack is Full" << endl;
        cout << "6. Display Stack" << endl;
        cout << "7. Get Top Element" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            push(&s, value);
            break;

        case 2:
            cout << "Popped value: " << pop(&s) << endl;
            break;

        case 3:
            cout << "Enter index to peek (1 for top element): ";
            cin >> index;
            cout << "Peeked value: " << peek(s, index) << endl;
            break;

        case 4:
            isEmpty(s);
            cout << endl;
            break;

        case 5:
            isFull(s);
            cout << endl;
            break;

        case 6:
            cout << "Stack elements: ";
            display(s);
            cout << endl;
            break;

        case 7:
            cout << "Top element: " << topStack(s) << endl;
            break;

        case 0:
            cout << "Exiting Program. Goodbye!" << endl;
            break;

        default:
            cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 0);

    return 0;
}

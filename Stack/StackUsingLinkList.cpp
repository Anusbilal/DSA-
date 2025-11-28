#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node
{
    int data;
    struct Node *next;
};

struct Node *top = nullptr;

void display()
{
    struct Node *p = top;
    while (p != nullptr)
    {
        cout << " " << p->data;
        p = p->next;
    }
    cout << endl;
}

void push(int x)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    if (temp == nullptr)
    {
        cout << "Stack overflow" << endl;
        return;
    }
    temp->data = x;
    temp->next = top;
    top = temp;
}

int pop()
{
    int x = -1;
    if (top == nullptr)
    {
        cout << "Stack underflow" << endl;
    }
    else
    {
        struct Node *p = top;
        x = p->data;
        top = top->next;
        free(p);
    }
    return x;
}

int peek(int index)
{
    struct Node *p = top;
    for (int i = 0; p != nullptr && i < index - 1; i++)
    {
        p = p->next;
    }
    if (p != nullptr)
        return p->data;
    else
        return -1;
}

int topElementInStack()
{
    if (top == nullptr)
    {
        cout << "Stack underflow" << endl;
        return -1;
    }
    else
    {
        return top->data;
    }
}

bool isEmpty()
{
    return top == nullptr;
}

int main()
{
    int choice, value, index;

    cout << "Welcome to Linked List Based Stack Operations!" << endl;

    do
    {
        cout << "\nMenu:" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek at index" << endl;
        cout << "4. Display Stack" << endl;
        cout << "5. Top Element" << endl;
        cout << "6. Check if Stack is Empty" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> value;
            push(value);
            break;

        case 2:
            cout << "Popped value: " << pop() << endl;
            break;

        case 3:
            cout << "Enter index to peek (1 for top element): ";
            cin >> index;
            value = peek(index);
            if (value != -1)
                cout << "Value at index " << index << ": " << value << endl;
            else
                cout << "Invalid index!" << endl;
            break;

        case 4:
            cout << "Stack elements: ";
            display();
            break;

        case 5:
            cout << "Top element: " << topElementInStack() << endl;
            break;

        case 6:
            if (isEmpty())
                cout << "Stack is empty." << endl;
            else
                cout << "Stack is not empty." << endl;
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

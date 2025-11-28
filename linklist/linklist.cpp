#include <iostream>
#include <stdlib.h>
using namespace std;

struct Node
{
    int data;
    struct Node *next;
};

struct Node *first = NULL;

void CreateLinkedListWithArr(int A[], int size)
{
    int i;
    struct Node *last, *t;

    first = (struct Node *)malloc(sizeof(struct Node));
    first->data = A[0];
    first->next = NULL;
    last = first;

    for (i = 1; i < size; i++)
    {
        t = (struct Node *)malloc(sizeof(struct Node));
        t->data = A[i];
        t->next = NULL;
        last->next = t;
        last = t;
    }
}

void Display(struct Node *p)
{
    ;

    while (p != nullptr)
    {
        cout << " " << p->data;
        p = p->next;
    }
}

void RecursiveDisplay(struct Node *p)
{

    if (p != nullptr)
    {
        cout << " " << p->data; // in ascending order
        RecursiveDisplay(p->next);
        // cout << endl
        //      << p->data; // in desending order
    }
}

int CountNodes(struct Node *p)
{
    int count;

    while (p != nullptr)
    {
        count++;
        p = p->next;
    }

    return count;
}

int RecursiveCountNodes(struct Node *p)
{
    if (p == nullptr)
        return 0;
    else
        return RecursiveCountNodes(p->next) + 1;
}

int SumOfAllNodes(struct Node *p)
{
    int sum;
    while (p)
    {
        sum += p->data;
        p = p->next;
    }
    return sum;
}

int RecursiveSumOfAllNodes(struct Node *p)
{

    int sum;

    if (p != nullptr)
    {
        return RecursiveSumOfAllNodes(p->next) + p->data;
    }
    else
        return 0;
}

int MaxElement(struct Node *p)
{
    int max = INT_MIN;

    while (p != nullptr)
    {
        if (p->data > max)
            max = p->data;
        p = p->next;
    }

    return max;
}

int RecursiveMaxElement(struct Node *p)
{
    int max = INT_MIN;

    if (p == nullptr)
        return INT_MIN;
    else
    {
        max = RecursiveMaxElement(p->next);

        return p->data > max ? p->data : max;
    }
}

struct Node *Search(struct Node *p, int key)
{
    struct Node *q = nullptr;

    while (p != nullptr)
    {
        if (key == p->data)
        {
            q->next = p->next;
            p->next = first;
            first = p;
            return p;
        }

        q = p;
        p = p->next;
    }
    return NULL;
}

struct Node *RecursiveSearch(struct Node *p, int key)
{
    if (p == nullptr)
        return NULL;
    else
        return key == p->data ? p : RecursiveSearch(p->next, key);
}

void InsertNode(struct Node *p, int index, int value)
{
    if (index < 0 || index > CountNodes(p))
        return;

    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    temp->data = value;

    if (index == 0)
    {
        temp->next = first;
        first = temp;
    }
    else
    {
        for (int i = 0; i < index - 1; i++)
            p = p->next;

        temp->next = p->next;
        p->next = temp;
    }
}

void InsertNodeAtLast(int x)
{
    struct Node *temp, *last;
    temp = (struct Node *)malloc(sizeof(struct Node *));
    temp->data = x;
    temp->next = NULL;

    if (first == nullptr)
    {
        first = last = temp;
    }
    else
    {
        last = first;
        while (last->next != nullptr)
            last = last->next;
        last->next = temp;
        last = temp;
    }
}

int DeleteNodeAtPosition(struct Node *p, int index)
{
    if (index < 1 || index > CountNodes(p))
        return -1;
    struct Node *q = nullptr;
    int x;

    if (index == 1)
    {
        x = first->data;
        first = first->next;
        free(p);
    }
    else
    {
        for (int i = 0; i < index - 1 && p; i++)
        {
            q = p;
            p = p->next;
        }
        if (p != nullptr)
        {
            x = p->data;
            q->next = p->next;
            free(p);
        }
    }

    return x;
}

int main()
{
    int choice;
    int value, index, size, key;
    struct Node *searchFound;

    cout << "Welcome to Linked List Operations!" << endl;

    do
    {
        cout << "\nMenu:" << endl;
        cout << "1. Create Linked List from Array" << endl;
        cout << "2. Insert Node at Index" << endl;
        cout << "3. Insert Node at Last" << endl;
        cout << "4. Delete Node at Position" << endl;
        cout << "5. Display Linked List" << endl;
        cout << "6. Recursive Display Linked List" << endl;
        cout << "7. Search for a Node (Move to Front)" << endl;
        cout << "8. Recursive Search for a Node" << endl;
        cout << "9. Count Nodes" << endl;
        cout << "10. Recursive Count Nodes" << endl;
        cout << "11. Sum of All Nodes" << endl;
        cout << "12. Recursive Sum of All Nodes" << endl;
        cout << "13. Find Maximum Element" << endl;
        cout << "14. Recursive Find Maximum Element" << endl;
        cout << "0. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Enter size of array: ";
            cin >> size;
            int *A = new int[size];
            cout << "Enter elements:" << endl;
            for (int i = 0; i < size; i++)
                cin >> A[i];
            CreateLinkedListWithArr(A, size);
            delete[] A;
            break;
        }

        case 2:
            cout << "Enter index and value: ";
            cin >> index >> value;
            InsertNode(first, index, value);
            break;

        case 3:
            cout << "Enter value to insert at last: ";
            cin >> value;
            InsertNodeAtLast(value);
            break;

        case 4:
            cout << "Enter position to delete: ";
            cin >> index;
            cout << "Deleted element: " << DeleteNodeAtPosition(first, index) << endl;
            break;

        case 5:
            cout << "Linked List: ";
            Display(first);
            cout << endl;
            break;

        case 6:
            cout << "Linked List (Recursive Display):" << endl;
            RecursiveDisplay(first);
            cout << endl;
            break;

        case 7:
            cout << "Enter key to search (Move to Front): ";
            cin >> key;
            searchFound = Search(first, key);
            if (searchFound)
                cout << "Found: " << searchFound->data << endl;
            else
                cout << "Not Found" << endl;
            break;

        case 8:
            cout << "Enter key to search (Recursive): ";
            cin >> key;
            searchFound = RecursiveSearch(first, key);
            if (searchFound)
                cout << "Found: " << searchFound->data << endl;
            else
                cout << "Not Found" << endl;
            break;

        case 9:
            cout << "Number of Nodes: " << CountNodes(first) << endl;
            break;

        case 10:
            cout << "Number of Nodes (Recursive): " << RecursiveCountNodes(first) << endl;
            break;

        case 11:
            cout << "Sum of All Nodes: " << SumOfAllNodes(first) << endl;
            break;

        case 12:
            cout << "Sum of All Nodes (Recursive): " << RecursiveSumOfAllNodes(first) << endl;
            break;

        case 13:
            cout << "Maximum Element: " << MaxElement(first) << endl;
            break;

        case 14:
            cout << "Maximum Element (Recursive): " << RecursiveMaxElement(first) << endl;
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
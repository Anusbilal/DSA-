#include <iostream>
#include <stdlib.h>
using namespace std;

struct Array
{
    int *A;
    int size;
    int length;
};

void Display(struct Array arr)
{
    int i;
    for (i = 0; i < arr.length; i++)
    {
        cout << arr.A[i] << " ";
    }
}

void Append(struct Array *arr, int x)
{
    if (arr->length < arr->size)
    {
        arr->A[arr->length] = x;
        arr->length++;
    }
}

void AppendAtIndex(struct Array *arr, int x, int index)
{
    if (index >= 0 && index <= arr->length)
    {
        int i;
        for (i = arr->length; i > index; i--)
        {
            arr->A[i] = arr->A[i - 1];
        }
        arr->A[index] = x;
        arr->length++;
    }
}

int DeleteAtIndex(struct Array *arr, int index)
{
    int x;
    if (index >= 0 && index < arr->length)
    {
        x = arr->A[index];
        int i;

        for (i = index; i < arr->length - 1; i++)
        {
            arr->A[i] = arr->A[i + 1];
        }
        arr->length--;
    }

    return x;
}

int main()
{
    struct Array arr;
    int i, n, r;

    cout << "Enter size of array: ";
    cin >> arr.size;
    arr.A = (int *)malloc(arr.size * sizeof(int));
    arr.length = 0;

    cout << "Enter the number of elements: ";
    cin >> n;
    cout << endl;

    cout << "Enter the elements: ";

    for (i = 0; i < n; i++)
    {
        cin >> arr.A[i];
    }
    arr.length = n;

    Append(&arr, 10);
    cout << endl;
    cout << "Enter the element at the specific index: ";
    cin >> r;
    cin >> i;

    AppendAtIndex(&arr, r, i);

    int x = DeleteAtIndex(&arr, 3);

    cout << "The deleted element is: " << x << endl;

    cout << "The elements are: ";
    Display(arr);

    return 0;
}

#include <iostream>
#include <stdlib.h>
using namespace std;

struct Array
{
    int A[10];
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

void Swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int linearSearch(struct Array *arr, int key)
{
    for (int i = 0; i < arr->length; i++)
    {
        if (key == arr->A[i])
        {
            // Swap(&arr->A[i], &arr->A[i - 1]);
            // return i - 1;  transposition

            Swap(&arr->A[i], &arr->A[0]); // move to head/front
            return 0;
        }
    }
    return -1;
}

int main()
{
    struct Array arr = {{1, 2, 3, 4, 5}, 10, 5};

    int x = linearSearch(&arr, 3);
    cout << "The search index is = " << x << endl;

    Display(arr);

    return 0;
}

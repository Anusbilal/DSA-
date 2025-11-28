#include <iostream>
#include <stdlib.h>
using namespace std;

struct Array
{
    int A[10];
    int size;
    int length;
};

int BinarySearch(struct Array arr, int key)
{
    int l, h, mid;
    l = 0;
    h = arr.length - 1;

    while (l <= h)
    {
        mid = (l + h) / 2;
        if (key == arr.A[mid])
        {
            return mid;
        }
        else if (key < arr.A[mid])
        {
            h = mid - 1;
        }
        else
            l = mid + 1;
    }

    return -1;
}

int RecursiveBinarySearch(struct Array arr, int key, int l, int h)
{
    if (l <= h)
    {
        int mid = (l + h) / 2;
        if (key == arr.A[mid])
        {
            return mid;
        }
        else if (key < arr.A[mid])
        {
            h = mid - 1;
            return RecursiveBinarySearch(arr, key, l, h);
        }
        else
        {
            l = mid + 1;
            return RecursiveBinarySearch(arr, key, l, h);
        }
    }

    return -1;
}

int main()
{
    struct Array arr = {{1, 2, 3, 4, 5}, 10, 5};
    int x;
    x = BinarySearch(arr, 1);
    cout << "The search index is = " << x << endl;

    x = RecursiveBinarySearch(arr, 1, 0, arr.length - 1);
    cout << "The search index from recursive is = " << x << endl;

    return 0;
}

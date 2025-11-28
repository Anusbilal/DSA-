#include <iostream>
using namespace std;

void Swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int partition(int A[], int l, int h)
{
    int pivot = A[l];
    int i = l, j = h;

    do
    {
        do
        {
            i++;
        } while (A[i] <= pivot);
        do
        {
            j--;
        } while (A[j] > pivot);

        if (i < j)
            Swap(&A[i], &A[j]);
    } while (i < j);

    Swap(&A[l], &A[j]);
    return j;
}
void QuickSort(int A[], int l, int h)
{
    int j;

    if (l < h)
    {
        j = partition(A, l, h);
        QuickSort(A, l, j);
        QuickSort(A, j + 1, h);
    }
}

int main()
{
    int A[11] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2, INT_MAX};
    int n = 11;
    QuickSort(A, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        cout << " " << A[i];
    }

    return 0;
}

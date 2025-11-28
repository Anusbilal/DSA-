#include <iostream>
using namespace std;

void Swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

void selectionSort(int A[], int n)
{
    int i, k, j;

    for (i = 0; i < n - 1; i++)
    {
        for (j = k = i; j < n; j++)
        {
            if (A[j] < A[k])
            {
                k = j;
            }
        };
        Swap(&A[i], &A[k]);
    }
}

int main()
{
    int A[10] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10;
    selectionSort(A, n);

    for (int i = 0; i < n; i++)
    {
        cout << " " << A[i];
    }

    return 0;
}

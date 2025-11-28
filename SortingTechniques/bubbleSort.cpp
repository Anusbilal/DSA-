#include <iostream>
using namespace std;

void Swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

void BubbleSort(int A[], int n)
{
    bool flag = 0;

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (A[j] > A[j + 1])
            {
                Swap(&A[j], &A[j + 1]);
                flag = 1;
            }
        }
        if (flag == 0)
        {
            return;
        }
    }
}

int main()
{
    int A[10] = {3, 7, 9, 10, 6, 5, 12, 4, 11, 2};
    int n = 10;
    BubbleSort(A, n);

    for (int i = 0; i < n; i++)
    {
        cout << " " << A[i];
    }

    return 0;
}

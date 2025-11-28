#include <iostream>
using namespace std;

int main()
{
    int i, j;
    int a[3][4] = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int *b[3]; // in stack
    int **c;   // in heap

    c = (int **)malloc(3 * sizeof(int *));

    for (i = 0; i < 3; i++)
    {
        b[i] = (int *)malloc(4 * sizeof(int));
        c[i] = (int *)malloc(4 * sizeof(int));
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            // cout << a[i][j] << " ";
            // cout << b[i][j] << " ";
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

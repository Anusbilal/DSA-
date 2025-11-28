#include <iostream>

using namespace std;

int main()
{
    int r, c, i, j;

    cout << "Enter the number of rows: ";
    cin >> r;
    cout << "Enter the number of columns: ";
    cin >> c;
    int matrix_1[r][c], matrix_2[r][c], sum_result[r][c];

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            cout << "Enter the value of matrix_1[" << i << "][" << j << "]: ";
            cin >> matrix_1[i][j];
        }
    }

    cout << endl;

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            cout << "Enter the value of matrix_2[" << i << "][" << j << "]: ";
            cin >> matrix_2[i][j];
        }
    }

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum_result[i][j] = matrix_1[i][j] + matrix_2[i][j];
        }
    }

    cout << endl
         << "Sum of two matrix is: " << endl;

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            cout << sum_result[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}

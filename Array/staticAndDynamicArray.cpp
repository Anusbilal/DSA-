#include <iostream>
#include <stdlib.h>

using namespace std;

int main()
{
    int a[5] = {2, 4, 6, 8, 10};
    int i = 0;
    int *p;
    p = (int *)malloc(5 * sizeof(int));

    p[0] = 3;
    p[1] = 5;
    p[2] = 7;
    p[3] = 9;
    p[4] = 11;

    for (i = 0; i < size(a); i++)
    {
        cout << a[i] << endl;
        cout << p[i] << endl;
    }
    free(p);

    return 0;
}
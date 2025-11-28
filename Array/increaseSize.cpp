#include <iostream>

using namespace std;

int main()
{
    int *p, *q;
    int i = 0;

    p = (int *)malloc(5 * sizeof(int));
    q = (int *)malloc(10 * sizeof(int));
    p[0] = 12;
    p[1] = 13;
    p[2] = 14;
    p[3] = 15;
    p[4] = 16;

    for (i = 0; i < 5; i++)
    {
        q[i] = p[i];
    }

    free(p);
    p = q;
    q = NULL;
    for (i = 0; i < 5; i++)
    {
        cout << p[i] << endl;
    }

    return 0;
}
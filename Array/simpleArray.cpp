#include <iostream>

using namespace std;

int main()
{
    int *a[5];
    int i = 0;

    for (i = 0; i < size(a); i++)
    {
        cout << &a[i] << endl;
    }

    return 0;
}

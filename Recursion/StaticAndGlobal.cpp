#include <iostream>

using namespace std;

int y = 0;

int fun(int x)
{
    // static int y = 0;
    if (x > 0)
    {
        y++;
        return fun(x - 1) + y;
        }

    return 0;
}

int main()
{
    int a = 5;
    cout << fun(a) << endl;
}
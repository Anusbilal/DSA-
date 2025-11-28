#include <iostream>
using namespace std;

void fun(int n)
{
    if (n > 0)
    {
        fun(n - 1); // head
        cout << n << " ";
        // fun(n - 1); tail
    }
}

int main()
{
    int x = 3;
    fun(x);
}
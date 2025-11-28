#include <iostream>
using namespace std;

void fn(int n)
{
    if (n > 0)
    {
        cout << n << " ";
        fn(n - 1);
        fn(n - 1);
    }
}

int main()
{
    /* code */
    fn(3);
    return 0;
}

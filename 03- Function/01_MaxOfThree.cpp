#include <iostream>
using namespace std;

int findMax(int a, int b, int c);

int main()
{

    int x, y, z;
    cout << "enter value of x, y, z: ";
    cin >> x >> y >> z;

    int ans = findMax(x, y, z);

    cout << " maximum is: " << ans;

    return 0;
}

int findMax(int a, int b, int c)
{
    if (a >= b && a >= c)
    {
        return a;
    }
    else if (b >= a && b >= c)
    {
        return b;
    }
    else
    {
        return c;
    }
}
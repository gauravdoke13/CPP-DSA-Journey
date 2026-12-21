#include <iostream>
using namespace std;

void swapNumbers(int &x, int &y);

int main()
{

    int a;
    int b;
    cout << "enter a and b: ";
    cin >> a >> b;
    cout << "before swap: " << a << " " << b << endl;
    swapNumbers(a, b);
    cout << "after swap: " << a << " " << b;

    return 0;
}

void swapNumbers(int &x, int &y)
{
    int temp = x;
    x = y;
    y = temp;
}
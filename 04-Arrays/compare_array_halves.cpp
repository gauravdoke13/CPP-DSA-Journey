#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 10, 20, 30, 40};
    int n = 8, count = 0;
    for (int i = 0; i < n / 2; i++)
    {
        if ((arr[i]) != (arr[n / 2 + i]))
        {
            count++;
        }
    }
    if (count == 0)
    {
        cout << "both halves are equal" << endl;
    }
    else
    {
        cout << "both halves are not equal" << endl;
    }
    return 0;
}
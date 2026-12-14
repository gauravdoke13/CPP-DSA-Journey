#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {25, 12, -8, 45, 32, 10};
    int n = 6;
    int target = 45, count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;
            cout << "target element index: " << i;
        }
    }
    if (count == 0)
    {
        cout << -1;
    }
    return 0;
}
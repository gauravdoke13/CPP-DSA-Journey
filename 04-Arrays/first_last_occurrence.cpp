#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {25, 45, 12, 45, 32, 10, 45, 20};
    int n = 8;
    int target, count = 0, index1, index2;
    cout << "target element: ";
    cin >> target;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;
            index1 = i;
        }
        if (arr[n - 1 - i] == target)
        {
            count++;
            index2 = n - 1 - i;
        }
    }
    if (count != 0)
    {
        cout << "first occurrence: " << index2 << endl
             << "second occurrence: " << index1;
    }
    else
    {
        cout << -1 << endl
             << -1;
    }
    return 0;
}
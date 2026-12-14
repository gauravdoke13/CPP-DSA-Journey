#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {25, 10, 12, 45, 32, 10, 45, 20};
    int n = 8;
    int target, count = 0;
    cout << "target element: ";
    cin >> target;
    for (int i = n - 1; i >= 0; i--)
    {
        if (arr[i] == target)
        {
            count++;
            cout << "index of target element: " << i;
            break;
        }
    }
    if (count == 0)
    {
        cout << -1;
    }
    return 0;
}
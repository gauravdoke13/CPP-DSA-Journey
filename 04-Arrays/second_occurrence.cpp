#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {25, 45, 12, 45, 32, 10, 45, 20};
    int n = 8;
    int target, index = -1, count = 0;
    cout << "target element: ";
    cin >> target;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;
            index = i;
            if (count == 2)
            {
                cout << "index of second occurrence: " << index;
                break;
            }
        }
    }

    if (count < 2)

    {
        cout << -1;
    }
    return 0;
}
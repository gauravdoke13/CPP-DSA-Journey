#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {25, 45, 12, 45, 32, 10, 45, 20, 45, 30};
    int n = 10;
    int target, occurrence, count = 0;
    cout << "target element: ";
    cin >> target;
    cout << "occurrence: ";
    cin >> occurrence;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            count++;

            if (count == occurrence)
            {
                cout << "index of given occurrence: " << i;
                break;
            }
        }
    }
    if (count < occurrence)
    {
        cout << -1;
    }
    return 0;
}
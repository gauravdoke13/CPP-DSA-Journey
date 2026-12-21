#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int size, int target);

int main()
{
    int arr[10] = {10, 20, 20, 20, 30, 40, 40, 40, 50, 60};
    int size = 10;
    int target;
    cout << "enter target: ";
    cin >> target;

    int ans = firstOccurrence(arr, size, target);
    if (ans != -1)
    {
        cout << "Index of target element: " << ans;
    }
    else
    {
        cout << "target is not found in given range!";
    }
    return 0;
}

int firstOccurrence(int arr[], int size, int target)
{
    int start = 0;
    int end = size - 1;
    int mid;
    int ans = -1;

    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            ans = mid;
            end = mid - 1;
        }
        else if (arr[mid] > target)
        {
            end = mid - 1;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
    }
    return ans;
}
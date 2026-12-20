#include <iostream>
using namespace std;

int BinarySearch(int arr[], int n, int target);

int main()
{
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    int size = 7;
    int target;
    cout << "Enter Target: ";
    cin >> target;

    int ans = BinarySearch(arr, size, target);
    if (ans != -1)
    {
        cout << "index of target: " << ans;
    }
    else
    {
        cout << "target is not found";
    }
    return 0;
}

int BinarySearch(int arr[], int n, int target)
{
    int start = 0;
    int end = n - 1;

    while (start <= end)
    {
        int mid = (end + start) / 2;

        if (arr[mid] == target)
        {
            return mid;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else if (arr[mid] > target)
        {
            end = mid - 1;
        }
    }
    return -1;
}
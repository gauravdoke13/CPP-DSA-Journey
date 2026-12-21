#include <iostream>
using namespace std;

int BinarySearchInRange(int arr[], int target, int start, int end);

int main()
{

    int arr[8] = {10, 20, 30, 40, 50, 60, 70, 80};
    int target;
    int start;
    int end;
    cout << "Enter target: ";
    cin >> target;
    cout << "start: ";
    cin >> start;
    cout << "end: ";
    cin >> end;

    int ans = BinarySearchInRange(arr, target, start, end);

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

int BinarySearchInRange(int arr[], int target, int start, int end)
{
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
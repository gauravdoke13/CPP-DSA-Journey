#include <iostream>
using namespace std;
int BinarySearch(int arr[], int n, int target)
{
    int start = 0;
    int end = n - 1;
    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == target)
        {
            return mid;
        }
        else if (arr[mid] < target)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return -1;
}
int main()
{

    int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    int size = 7;
    int target;
    cout << "enter target: ";
    cin >> target;
    int ans = BinarySearch(arr, size, target);
    cout << ans;
    return 0;
}
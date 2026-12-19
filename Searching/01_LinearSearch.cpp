#include <iostream>
using namespace std;
int LinearSearch(int arr[], int n, int target)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int arr[5] = {25, 12, -8, 45, 32};
    int size = 5;
    int target;
    cout << "enter target: ";
    cin >> target;
    int ans = LinearSearch(arr, size, target);
    cout << ans;
    return 0;
}
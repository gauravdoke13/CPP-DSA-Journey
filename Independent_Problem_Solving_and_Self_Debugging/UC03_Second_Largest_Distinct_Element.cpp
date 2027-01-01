#include <iostream>
#include <climits>
using namespace std;

int secondLargest(int arr[], int n);

int main()
{
    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int sechighest = secondLargest(arr, size);
    cout << sechighest;

    return 0;
}
// Finds and returns the second largest distinct
// element in an array, or -1 if none exists.

int secondLargest(int arr[], int n)
{

    int highest = INT_MIN;
    int secHighest = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] > highest)
        {
            secHighest = highest;
            highest = arr[i];
        }
        else if (arr[i] > secHighest && arr[i] < highest)
        {
            secHighest = arr[i];
        }
    }

    if (secHighest == INT_MIN)
    {
        return -1;
    }
    else
    {
        return secHighest;
    }
}
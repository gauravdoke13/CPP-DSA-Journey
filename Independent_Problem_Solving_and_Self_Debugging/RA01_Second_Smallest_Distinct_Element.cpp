#include <iostream>
#include <climits>
using namespace std;

int secondSmallest(int arr[], int n);

int main()
{

    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int secsmallest = secondSmallest(arr, size);
    cout << secsmallest;

    return 0;
}
// Finds and returns the second smallest distinct
// element in an array, or -1 if none exists.

int secondSmallest(int arr[], int n)
{
    int smallest = INT_MAX;
    int secSmallest = INT_MAX;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            secSmallest = smallest;
            smallest = arr[i];
        }
        else if (arr[i] < secSmallest && arr[i] > smallest)
        {
            secSmallest = arr[i];
        }
    }
    if (secSmallest == INT_MAX)
    {
        return -1;
    }
    else
    {
        return secSmallest;
    }
}

#include <iostream>
using namespace std;

int maxAdjacentDifference(int arr[], int n);

int main()
{
    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int difference = maxAdjacentDifference(arr, size);
    cout << difference;
    return 0;
}

// Finds and returns the maximum absolute
// difference between adjacent array elements.

int maxAdjacentDifference(int arr[], int n)
{

    int diff = 0;
    int maxDiff = 0;

    for (int i = 1; i < n; i++)
    {
        diff = arr[i] - arr[i - 1];
        if (diff < 0)
        {
            diff *= -1;
        }
        if (diff > maxDiff)
        {
            maxDiff = diff;
        }
    }
    return maxDiff;
}
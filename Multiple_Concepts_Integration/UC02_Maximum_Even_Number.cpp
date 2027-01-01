#include <iostream>
#include <climits>
using namespace std;

int calculateMaxEven(int arr[], int n);

int main()
{
    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int ans = calculateMaxEven(arr, size);
    cout << "Even Max: " << ans;
    return 0;
}

int calculateMaxEven(int arr[], int n)
{
    int max = INT_MIN;
    int count = -1;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            count++;
            if (arr[i] > max)
            {
                max = arr[i];
            }
        }
    }
    if (count != -1)
    {
        return max;
    }
    else
    {
        return count;
    }
}
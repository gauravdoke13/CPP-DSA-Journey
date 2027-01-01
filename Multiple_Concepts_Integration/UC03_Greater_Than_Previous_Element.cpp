#include <iostream>
using namespace std;

int greaterThanPrevElement(int arr[], int n);
int main()
{
    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int ans = greaterThanPrevElement(arr, size);
    cout << ans;
    return 0;
}

int greaterThanPrevElement(int arr[], int n)
{
    int count = 0;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] > arr[i - 1])
        {
            count++;
        }
    }
    return count;
}
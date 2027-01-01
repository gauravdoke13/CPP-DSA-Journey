#include <iostream>
#include <climits>
using namespace std;

int countOccurrenceOfMaxEle(int arr[], int n);

int main()
{
    int arr[6];
    int size = 6;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int ans = countOccurrenceOfMaxEle(arr, size);
    cout << ans;
    return 0;
}
int countOccurrenceOfMaxEle(int arr[], int n)
{
    int count = 0;
    int max = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == max)
        {
            count++;
        }
        if (arr[i] > max)
        {
            max = arr[i];
            count = 1;
        }
    }
    return count;
}
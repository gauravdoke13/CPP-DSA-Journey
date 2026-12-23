#include <iostream>
using namespace std;

int findFirstNegative(int arr[], int n);

int main()
{
    int arr[6] = {12, 8, 5, 20, 3, 15};
    int n = 6;

    cout << "Index: " << findFirstNegative(arr, n);
    return 0;
}

int findFirstNegative(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < 0)
        {
            return i;
        }
    }
    return -1;
}
#include <iostream>
using namespace std;

int minimum(int arr[], int n)
{
    int smallest = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }
    return smallest;
}

int main()
{
    int arr[6] = {35, 12, -8, 45, -25, 10};
    int n = 6;
    cout << "smallest val: " << minimum(arr, n);
    return 0;
}
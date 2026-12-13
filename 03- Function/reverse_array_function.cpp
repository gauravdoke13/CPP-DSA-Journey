#include <iostream>
using namespace std;

void reverseArray(int arr[], int n)
{
    int temp = 0;
    for (int i = 0; i < n / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n - 1 - i];
        arr[n - 1 - i] = temp;
    }
    return;
}
int main()
{
    int arr[6] = {10, 20, 30, 40, 50, 60};
    int n = 6;
    reverseArray(arr, n);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
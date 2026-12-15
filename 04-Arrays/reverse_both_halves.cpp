#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 50, 60, 70, 80};
    int n = 8, temp;
    int start = n / 2, end = n - 1;
    for (int i = 0; i < (n / 2) / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[n / 2 - 1 - i];
        arr[n / 2 - 1 - i] = temp;
    }

    for (int i = start; i < start + end - i; i++)
    {
        temp = arr[i];
        arr[i] = arr[start + end - i];
        arr[start + end - i] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 50, 60, 70, 80};
    int n = 8;
    int temp = 0;
    for (int i = n / 2; i < n + (n / 2 - 1) - i; i++)
    {
        temp = arr[i];
        arr[i] = arr[n + (n / 2 - 1) - i];
        arr[n + (n / 2 - 1) - i] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
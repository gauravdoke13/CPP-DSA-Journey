#include <iostream>
using namespace std;

int calculateSumOfEven(int arr[], int n);

int main()
{
    int arr[6] = {10, 15, 20, 25, 30, 35};
    int size = 6;
    int ans = calculateSumOfEven(arr, size);
    cout << "sum is: " << ans;
    return 0;
}

int calculateSumOfEven(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 == 0)
        {
            sum += arr[i];
        }
    }
    return sum;
}
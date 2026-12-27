#include <iostream>
using namespace std;

int calculateSum(int arr[], int n);
int main()
{
    int arr[4] = {10, 20, 30, 40};
    int size = 4;

    int result = calculateSum(arr, size);
    cout << "sum is: " << result;
    return 0;
}
int calculateSum(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
    }
    return sum;
}
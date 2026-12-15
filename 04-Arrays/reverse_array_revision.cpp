#include <iostream>
using namespace std;

int main()
{
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7;
    int temp;
    for (int i = 0; i < n / 2; i++)
    {
        temp = arr[i];           // temp=10 ,20 ,30
        arr[i] = arr[n - 1 - i]; // arr[i]=70 ,60 ,50
        arr[n - 1 - i] = temp;   // arr[n-1-i]=10, 20, 30
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
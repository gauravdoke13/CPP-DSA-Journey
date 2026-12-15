#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 15, 25, 35, 25};
    int n = 8, sum1 = 0, sum2 = 0;
    for (int i = 0; i < n / 2; i++)
    {
        sum1 += arr[i];
        sum2 += arr[n / 2 + i];
    }
    cout << "first half sum: " << sum1 << endl;
    cout << "second half sum: " << sum2 << endl;
    if (sum1 == sum2)
    {
        cout << "both halves have equal sum." << endl;
    }
    else
    {
        cout << "both halves have  unequal sum." << endl;
    }

    return 0;
}
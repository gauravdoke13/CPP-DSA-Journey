#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 40, 30, 20, 10};
    int n = 8, count = 0;
    for (int i = 0; i < n / 2; i++)
    {
        if ((arr[i]) != (arr[n - 1 - i]))
        {
            count++;
        }
    }
    if (count == 0)
    {
        cout << "both halves are mirror images." << endl;
    }
    else
    {
        cout << "both halves are not mirror images." << endl;
    }
    return 0;
}
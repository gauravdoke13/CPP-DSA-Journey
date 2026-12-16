#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {25, 60, 12, 60, 32, 10, 60, 20};
    int n = 8, largest = INT_MIN, count = 0;
    for (int i = 0; i < n; i++)
    {
        if (largest <= arr[i])
        {
            if (largest < arr[i])
            {
                largest = arr[i];
                count = 1;
            }
            else
            {
                count++;
            }
        }
    }
    cout << largest << endl

         << count;

    return 0;
}
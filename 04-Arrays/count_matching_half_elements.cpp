#include <iostream>
using namespace std;

int main()
{
    int arr[8] = {10, 20, 30, 40, 10, 25, 30, 45};
    int n = 8, count1 = 0, count2 = 0;
    for (int i = 0; i < n / 2; i++)
    {
        if ((arr[i]) == arr[n / 2 + i])
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }
    cout << "matching pairs: " << count1 << endl;
    cout << "Non-matching pairs: " << count2 << endl;
    return 0;
}
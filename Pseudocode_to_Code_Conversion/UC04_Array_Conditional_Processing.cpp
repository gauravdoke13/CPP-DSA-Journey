#include <iostream>
using namespace std;

int main()
{
    int arr[5] = {12, 25, 8, 40, 15};
    int n = 5;
    int sum = 0;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 20)
        {
            sum += arr[i];
            count++;
        }
    }
    cout << "Sum: " << sum << endl;
    cout << "Count: " << count << endl;

    return 0;
}
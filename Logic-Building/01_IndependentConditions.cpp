#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {10, 25, -8, 40, -3, 15};
    int n = 6;
    int positiveCount = 0;
    int evenCount = 0;
    int greaterCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] > 0)
        {
            positiveCount++;
        }
        if (arr[i] % 2 == 0)
        {
            evenCount++;
        }
        if (arr[i] > 20)
        {
            greaterCount++;
        }
    }
    cout << "Positive Count: " << positiveCount << endl;
    cout << "Even Count: " << evenCount << endl;
    cout << "Greater than 20 Count: " << greaterCount << endl;
    return 0;
}
#include <iostream>
using namespace std;

int main()
{
    int evenSum = 0;
    int oddSum = 0;
    for (int i = 0; i <= 6; i++)
    {
        if (i % 2 == 0)
        {
            evenSum += i;
        }
        else
        {
            oddSum += i;
        }
    }
    cout << "Even Sum: " << evenSum << endl;
    cout << "Odd Sum: " << oddSum << endl;
    return 0;
}
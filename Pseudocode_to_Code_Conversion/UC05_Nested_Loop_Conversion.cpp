#include <iostream>
using namespace std;

int main()
{
    int total = 0;
    for (int i = 1; i <= 3; i++)
    {
        int sum = 0;
        for (int j = 1; j <= 3; j++)
        {
            sum += j;
        }
        total += sum;
    }
    cout << "total sum: " << total;
    return 0;
}
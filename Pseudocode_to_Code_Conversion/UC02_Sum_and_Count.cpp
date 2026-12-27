#include <iostream>
using namespace std;

int main()
{
    int sum = 0;
    int count = 0;
    for (int i = 1; i <= 10; i++)
    {
        if (i % 3 == 0)
        {
            sum += i;
            count++;
        }
    }
    cout << sum << " " << count;
    return 0;
}
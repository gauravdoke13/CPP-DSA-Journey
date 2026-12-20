#include <iostream>
using namespace std;

bool isPrime(int Num);

int main()
{
    int n;
    cout << "enter num: ";
    cin >> n;

    bool ans = isPrime(n);
    if (ans == true)
    {
        cout << n << " is Prime.";
    }
    else
    {
        cout << n << " is not Prime.";
    }
    return 0;
}

bool isPrime(int Num)
{
    if (Num < 2)
    {
        return false;
    }

    for (int i = 2; i < Num; i++)
    {
        if (Num % i == 0)
        {
            return false;
        }
    }
    return true;
}
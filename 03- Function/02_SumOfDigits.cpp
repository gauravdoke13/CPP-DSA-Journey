#include <iostream>
using namespace std;

int sumDigits(int Num);

int main()
{
    int n;
    cout << "enter Num: ";
    cin >> n;

    int ans = sumDigits(n);
    cout << "Original Number: " << n << endl;
    cout << "Sum of digits: " << ans;
    return 0;
}

int sumDigits(int Num)
{
    int sum = 0, remainder;

    while (Num > 0)
    {
        remainder = Num % 10;
        sum = sum + remainder;
        Num = Num / 10;
    }
    return sum;
}
#include <iostream>
using namespace std;
int isPalindrome(int arr[], int n)
{
    for (int i = 0; i < n / 2; i++)
    {
        if (arr[i] != arr[n - 1 - i])
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int arr[5] = {10, 20, 30, 20, 10}; // palindrome
    int n = 5, ans;
    ans = isPalindrome(arr, n);
    if (ans == 1)
    {
        cout << "palindrome";
    }
    else
    {
        cout << "not palindrome";
    }

    return 0;
}
#include <iostream>
using namespace std;

int longestEvenSequence(int arr[], int n);

int main()
{
    int arr[8];
    int size = 8;
    for (int i = 0; i < size; i++)
    {
        cin >> arr[i];
    }

    int count = longestEvenSequence(arr, size);
    cout << count;
    return 0;
}

// Finds and returns the length of the longest
// consecutive sequence of even numbers in an array.
int longestEvenSequence(int arr[], int n)
{

    int count1 = 0;
    int count2 = count1;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
        {
            count1 = 0;
                }
        else if (arr[i] % 2 == 0)
        {
            count1++;
            if (count1 > count2)
            {
                count2 = count1;
            }
        }
    }

    return count2;
}
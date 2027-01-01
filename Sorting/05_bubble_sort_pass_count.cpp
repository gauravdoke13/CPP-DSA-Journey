#include <iostream>
using namespace std;

int bubbleSortAndCountPasses(int arr[], int n);

int main()
{
    int arr[6] = {1, 2, 3, 8, 5, 9};
    int size = 6;

    cout << "Pass Count: " << bubbleSortAndCountPasses(arr, size) << endl;

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}

int bubbleSortAndCountPasses(int arr[], int n)
{
    int passCount = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swapped = true;
                swap(arr[j], arr[j + 1]);
            }
        }

        passCount++;
        if (swapped == false)
        {
            break;
        }
    }
    return passCount;
}
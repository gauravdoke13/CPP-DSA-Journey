#include <iostream>
using namespace std;

int bubbleSortAndCountSwaps(int arr[], int n);

int main()
{
    int arr[5] = {7, 3, 9, 2, 5};
    int size = 5;

    cout << "Swap Count: " << bubbleSortAndCountSwaps(arr, size) << endl;

    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    return 0;
}

int bubbleSortAndCountSwaps(int arr[], int n)
{
    int swapCount = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swapped = true;
                swap(arr[j], arr[j + 1]);
                swapCount++;
            }
        }
        if (swapped == false)
        {
            break;
        }
    }
    return swapCount;
}
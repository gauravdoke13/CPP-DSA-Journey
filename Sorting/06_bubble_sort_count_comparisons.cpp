#include <iostream>
using namespace std;

int bubbleSortAndCountComparisons(int arr[], int n);

int main()
{
    int arr[6] = {10, 4, 7, 2, 9, 5};
    int size = 6;

    cout << "Comparision Count: " << bubbleSortAndCountComparisons(arr, size) << endl;
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}

int bubbleSortAndCountComparisons(int arr[], int n)
{
    int count = 0;
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
                swapped = true;
            }
            count++;
        }
        if (swapped == false)
        {
            break;
        }
    }
    return count;
}

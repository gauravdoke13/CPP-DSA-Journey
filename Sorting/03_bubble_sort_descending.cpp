#include <iostream>
using namespace std;

void bubbleSortDescending(int arr[], int n);

int main()
{
    int arr[6] = {20, 15, 12, 8, 5, 3};
    int size = 6;

    bubbleSortDescending(arr, size);
    for (int i = 0; i < size; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
void bubbleSortDescending(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        bool swapped = false;
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] < arr[j + 1])
            {
                swapped = true;
                swap(arr[j], arr[j + 1]);
            }
        }
        if (swapped == false)
        {
            break;
        }
    }
}

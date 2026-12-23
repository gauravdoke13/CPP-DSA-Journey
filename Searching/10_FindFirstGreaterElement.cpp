#include <iostream>
using namespace std;
int findFirstGreaterElement(int arr[], int n, int target);
int main()
{
    int arr[6] = {12, 35, 18, 42, 27, 50};
    int n = 6;
    int target;
    cout << "Enter target: ";
    cin >> target;

    int firstGreater = findFirstGreaterElement(arr, n, target);
    if (firstGreater != -1)
    {
        cout << "index: " << firstGreater << endl;
        cout << "Greater element is: " << arr[firstGreater];
    }
    else
    {
        cout << "Not Found!";
    }
    return 0;
}
int findFirstGreaterElement(int arr[], int n, int target)
{
    int index = -1;
    for (int i = 0; i < n; i++)
    {
        if (target < arr[i])
        {
            index = i;
            return index;
        }
    }
    return index;
}
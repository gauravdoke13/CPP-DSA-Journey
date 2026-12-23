#include <iostream>
#include <climits>
using namespace std;

int findClosestElement(int arr[], int n, int target);

int main()
{
    int arr[6] = {12, 35, 18, 42, 27, 50};
    int n = 6;
    int target;
    cout << "target: ";
    cin >> target;

    int closest = findClosestElement(arr, n, target);

    cout << "index: " << closest << endl;
    if (closest != -1)
    {
        cout << "closest element: " << arr[closest];
    }

    return 0;
}
int findClosestElement(int arr[], int n, int target)
{
    int minGap = INT_MAX;
    int duplicate = INT_MAX;
    int index = -1;
    for (int i = 0; i < n; i++)
    {
        duplicate = arr[i] - target;

        if (duplicate < 0)
        {
            duplicate *= (-1);
        }
        if (duplicate < minGap)
        {
            minGap = duplicate;
            index = i;
        }
    }
    return index;
}
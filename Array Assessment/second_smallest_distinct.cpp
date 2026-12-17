#include <iostream>
using namespace std;

int main()
{
    int arr[7] = {25, 10, 5, 10, 5, 32, 20};
    int n = 7, smallest = INT_MAX;
    int secsmallest = INT_MAX;
    for (int i = 0; i < n; i++)
    {
        if (smallest > arr[i])
        {
            secsmallest = smallest;
            smallest = arr[i];
        }
        if (smallest < arr[i] && secsmallest > arr[i])
        {
            secsmallest = arr[i];
        }
    }

    // for (int i = 0; i < n; i++)
    // {
    //     if (smallest < arr[i] && secsmallest > arr[i])
    //     {
    //         secsmallest = arr[i];
    //     }
    // }
    cout << secsmallest;
    return 0;
}
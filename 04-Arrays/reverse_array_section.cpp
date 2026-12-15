#include <iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100};
    int n = 10;
    int start, end, temp = 0;
    cout << "start val: ";
    cin >> start;
    cout << "end val: ";
    cin >> end;
    for (int i = start; i < start + end - i; i++)
    {
        temp = arr[i];
        arr[i] = arr[start + end - i];
        arr[start + end - i] = temp;
    }
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
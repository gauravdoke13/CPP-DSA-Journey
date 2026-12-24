#include <iostream>
using namespace std;

int main()
{
    int temperature[8] = {65, 85, 92, 70, 88, 55, 95, 60};
    int n = 8;
    int count = 0;

    for (int i = 0; i < n; i++)
    {
        if (temperature[i] >= 80)
        {
            count++;
        }
    }
    cout << "Overheated Robot Count: " << count << endl;

    if (count >= 3)
    {
        cout << "Batch Status: Maintenance Required" << endl;
    }
    else
    {
        cout << "Batch Status: Normal" << endl;
    }
    return 0;
}
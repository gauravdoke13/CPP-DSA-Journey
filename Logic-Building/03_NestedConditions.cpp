#include <iostream>
using namespace std;

int main()
{
    int temperature[8] = {45, 85, 60, 95, 70, 80, 50, 90};
    int efficiency[8] = {95, 65, 85, 60, 75, 90, 92, 80};
    int n = 8;
    int overHeatCount = 0;
    int criticalCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (temperature[i] >= 80)
        {
            overHeatCount++;
            if (efficiency[i] < 70)
            {
                criticalCount++;
            }
        }
    }
    cout << "Overheated Robot Count: " << overHeatCount << endl;
    cout << "Critical Robot Count: " << criticalCount << endl;
    return 0;
}
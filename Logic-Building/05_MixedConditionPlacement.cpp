#include <iostream>
using namespace std;

int main()
{
    int temperature[8] = {65, 85, 92, 70, 88, 55, 95, 60};
    int efficiency[8] = {95, 65, 75, 85, 60, 92, 55, 80};
    int n = 8;
    int overHeatedCount = 0;
    int lowEfficiencyCount = 0;
    int criticalCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (temperature[i] >= 80)
        {
            overHeatedCount++;

            if (efficiency[i] < 70)
            {
                criticalCount++;
            }
        }

        if (efficiency[i] < 70)
        {
            lowEfficiencyCount++;
        }
    }
    cout << "Overheat Robot Count: " << overHeatedCount << endl;
    cout << "Low Efficiency Count: " << lowEfficiencyCount << endl;
    cout << "Critical Count: " << criticalCount << endl;

    if (criticalCount == 0)
    {
        cout << "Safe" << endl;
    }
    else if (criticalCount < 3)
    {
        cout << "Warning" << endl;
    }
    else
    {
        cout << "Critical" << endl;
    }
    return 0;
}
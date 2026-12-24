#include <iostream>
using namespace std;

int main()
{
    int temperature[8] = {45, 85, 60, 95, 70, 80, 50, 90};
    int n = 8;
    int healthyCount = 0;
    int warningCount = 0;
    int criticalCount = 0;

    for (int i = 0; i < n; i++)
    {
        if (temperature[i] < 70)
        {
            healthyCount++;
        }
        else if (temperature[i] <= 84)
        {
            warningCount++;
        }
        else
        {
            criticalCount++;
        }
    }
    cout << "Healthy Count: " << healthyCount << endl;
    cout << "Warning Count: " << warningCount << endl;
    cout << "Critical Count: " << criticalCount << endl;
    return 0;
}
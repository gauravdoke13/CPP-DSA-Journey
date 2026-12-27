#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    time_t currentTime = time(nullptr);

    tm *localTime = localtime(&currentTime);

    cout << localTime->tm_mday << endl;
    cout << localTime->tm_mon + 1 << endl;
    cout << localTime->tm_year + 1900 << endl;

    cout << localTime->tm_hour << endl;
    cout << localTime->tm_min << endl;
    cout << localTime->tm_sec << endl;

    return 0;
}
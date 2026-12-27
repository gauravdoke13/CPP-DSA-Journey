#include <iostream>
#include <ctime>
using namespace std;

int main()
{
    time_t currentTime = time(nullptr);

    cout << ctime(&currentTime);

    return 0;
}
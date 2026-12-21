#include <iostream>
using namespace std;

int area(int a);
int area(int a, int b);
double area(double r);

int main()
{
    int x;
    int y;
    double radius;
    cout << "enter x and y and radius: ";
    cin >> x >> y >> radius;
    int Square = area(x);
    cout << "area of square: " << Square << endl;
    int rectangle = area(x, y);
    cout << "area of rectangle: " << rectangle << endl;
    double circle = area(radius);
    cout << "area of circle: " << circle << endl;
    return 0;
}
int area(int a)
{
    return a * a;
}
int area(int a, int b)
{
    return a * b;
}
double area(double r)
{
    const double pi = 3.14;
    return pi * r * r;
}
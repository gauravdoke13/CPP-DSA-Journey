#include <iostream>
using namespace std;

void calculate(int a, int b, int &sum,
               int &difference, int &product);

int main()
{
    int x;
    int y;
    int sum, difference, product;
    cout << "enter x and y: ";
    cin >> x >> y;
    calculate(x, y, sum, difference, product);
    cout << "sum is: " << sum << endl;
    cout << "diff is: " << difference << endl;
    cout << "product is: " << product << endl;

    return 0;
}

void calculate(int a, int b, int &sum,
               int &difference, int &product)
{
    sum = a + b;
    difference = a - b;
    product = a * b;
}
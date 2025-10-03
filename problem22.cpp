#include <iostream>
#include <cmath>
using namespace std;

double area(int n, double side) {
    return (n * side * side) / (4 * tan(M_PI / n));
}

int main() {
    int n;
    double side;

    cout << "Enter number of sides: ";
    cin >> n;

    cout << "Enter side length: ";
    cin >> side;
    cout << "Area of polygon = " << area(n, side) << endl;

    return 0;
}
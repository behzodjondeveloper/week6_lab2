
#include <iostream>
using namespace std;

void displaySortedNumber(double a, double b, double c) {
    double temp;


    if (a > b) { temp = a; a = b; b = temp; }
    if (b > c) { temp = b; b = c; c = temp; }
    if (a > b) { temp = a; a = b; b = temp; }

    cout << a << " " << b << " " << c << endl;
}

int main() {
    double x, y, z;
    cout << "Enter three numbers: ";
    cin >> x >> y >> z;
    displaySortedNumber(x, y, z);
    return 0;
}

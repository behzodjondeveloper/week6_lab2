#include <iostream>
using namespace std;


void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;

    for (char c = ch1; c <= ch2; c++) {
        cout<< c << " = " << (int)c << "  ";
        count++;

        if (count == numberPerLine) {
            cout << endl;
            count = 0;
        }
    }
    cout << endl;
}

int main() {
    printASCII('a', 'm', 6);
    return 0;
}
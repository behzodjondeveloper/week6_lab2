#include <iostream>
using namespace std;

bool isPalindrome(int num) {
    int reverse = 0, temp = num;
    while (num > 0) {
        reverse = reverse * 10 + num % 10;
        num = num / 10;
    }
    return reverse == temp;
}

int main() {
    int count = 0, num = 2;
    while (count < 50) {
        if (num % 2 == 0 && isPalindrome(num)) {
            cout << num << "\t";
            count++;
            if (count % 5 == 0) cout << endl;
        }
        num++;
    }
    return 0;
}
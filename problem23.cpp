#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int rollDie() {
    return rand() % 6 + 1;
}

void playCraps() {
    int d1 = rollDie();
    int d2 = rollDie();
    int sum = d1 + d2;
    cout << "You rolled " << d1 << " + " << d2 << " = " << sum << endl;

    if (sum == 2 || sum == 3 ||  sum == 12) {
        cout << "You lose" << endl;
        return;
    }
    if (sum == 7 || sum == 11) {
        cout << "You win" << endl;
        return;
    }

    int point = sum;
    cout << "point is " << point << endl;

    while (true) {
        d1 = rollDie();
        d2 = rollDie();
        sum = d1 + d2;
        cout << "You rolled " << d1 << " + " << d2 << " = " << sum << endl;

        if (sum == point) {
            cout << "You win" << endl;
            break;
        }
        if (sum == 7) {
            cout << "You lose" << endl;
            break;
        }
    }
}

int main() {
    srand(time(0));
    playCraps();
    return 0;
}

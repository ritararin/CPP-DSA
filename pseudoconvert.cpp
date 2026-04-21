#include <iostream>
using namespace std;

int main() {
    float x = 0;
    float y = 20;

    do {
        y = y - 4;
        x = x + (2 / y);
    } while (y >= 6);

    cout << "x is:  " << x;

    return 0;
}

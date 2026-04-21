#include <iostream>
using namespace std;

void check(char c) {
    if (c >= 'A' && c <= 'Z')
        cout << "Uppercase";
    else if (c >= 'a' && c <= 'z')
        cout << "Lowercase";
    else
        cout << "Not a letter";
}

int main() {
    char ch;
    cout << "Enter character: ";
    cin >> ch;

    check(ch);

    return 0;
}

#include <iostream>

using namespace std;

int plusOne(int digits[], int n);

int main() {
    static int digits[105];
    int n;
    if (!(cin >> n)) return 0;

    for (int* p = digits; p != digits + n; p++) {
        cin >> *p;
    }

    int newLen = plusOne(digits, n);

    for (int* p = digits; p != digits + newLen; p++) {
        cout << *p << (p + 1 != digits + newLen ? " " : "");
    }
    return 0;
}

int plusOne(int digits[], int n) {
    int* p = digits + n;
    while (p != digits) {
        p--;
        if (*p < 9) {
            *p = *p + 1;
            return n;
        }
        *p = 0;
    }

    *digits = 1;
    for (int* q = digits + 1; q != digits + n + 1; q++) {
        *q = 0;
    }
    return n + 1;
}

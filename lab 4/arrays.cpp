#include <iostream>
using namespace std;

int countPositive(const int* a, int n) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (a[i] > 0) ++count;
    }
    return count;
}

bool aFirst(int ca, int cb) {
    return ca <= cb;
}

void printArray(char name, const int* a, int n) {
    cout << name << ":";
    for (int i = 0; i < n; ++i) cout << " " << a[i];
    cout << "\n";
}

int main() {
    const int n = 5;
    int a[n], b[n];
    cout << "Enter 5 integers for A, then 5 for B:\n";
    for (int i = 0; i < n; ++i) if (!(cin >> a[i])) return 1;
    for (int i = 0; i < n; ++i) if (!(cin >> b[i])) return 1;

    int ca = countPositive(a, n), cb = countPositive(b, n);
    cout << "A > 0: " << ca << ", B > 0: " << cb << "\n";
    if (aFirst(ca, cb)) {
        printArray('A', a, n);
        printArray('B', b, n);
    } else {
        printArray('B', b, n);
        printArray('A', a, n);
    }
}

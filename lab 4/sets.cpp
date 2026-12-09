#include <iostream>
#include <set>
#include <sstream>
#include <string>
using namespace std;

set<int> readSet() {
    string line;
    getline(cin, line);
    istringstream input(line);
    set<int> values;
    int value;
    while (input >> value) values.insert(value);
    return values;
}

set<int> intersect(const set<int>& a, const set<int>& b) {
    set<int> common;
    for (int value : a) {
        if (b.count(value)) common.insert(value);
    }
    return common;
}

void mean(const set<int>& values, double* result) {
    long long sum = 0;
    for (int value : values) sum += value;
    *result = static_cast<double>(sum) / values.size();
}

int main() {
    cout << "Enter A and B, one set per line:\n";
    set<int> a = readSet();
    set<int> b = readSet();
    set<int> common = intersect(a, b);
    if (common.empty()) {
        cout << "Пустое множество\n";
        return 0;
    }
    double average;
    mean(common, &average);
    cout << "A & B:";
    for (int value : common) cout << " " << value;
    cout << "\nMean: " << average << "\n";
}

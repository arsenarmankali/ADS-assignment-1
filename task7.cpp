#include <iostream>
using namespace std;

long long calls7 = 0;
int part[100];
bool firstPrinted = false;

void printPart(int len, int idx) {
    if (idx == len) return;
    if (idx > 0) cout << " ";
    cout << part[idx];
    printPart(len, idx + 1);
}

void partition(int rem, int maxVal, int len) {
    calls7++;
    if (rem == 0) {
        if (firstPrinted) cout << " | ";
        printPart(len, 0);
        firstPrinted = true;
        return;
    }
    if (maxVal <= 0) return;
    if (maxVal <= rem) {
        part[len] = maxVal;
        partition(rem - maxVal, maxVal, len + 1);
    }
    partition(rem, maxVal - 1, len);
}

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    partition(n, n, 0);
    cout << endl << "calls: " << calls7 << endl;
    return 0;
}

#include <iostream>
using namespace std;

int calls1 = 0;

int sumDigits(long long n, int b) {
    calls1++;
    if (b < 2) return -1;
    if (n < 0) n = -n;
    if (n < b) return n;
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    long long n;
    int b;
    cin >> n >> b;
    int ans = sumDigits(n, b);
    if (ans == -1) cout << "Invalid base" << endl;
    else cout << ans << " (calls: " << calls1 << ")" << endl;
    return 0;
}

#include <iostream>
using namespace std;

int callsLinear = 0;
int callsFast = 0;

long long powerLinear(long long a, long long n, long long m) {
    callsLinear++;
    if (m == 1) return 0;
    if (n == 0) return 1 % m;
    return ((a % m) * powerLinear(a, n - 1, m)) % m;
}

long long powerFast(long long a, long long n, long long m) {
    callsFast++;
    if (m == 1) return 0;
    if (n == 0) return 1 % m;
    long long half = powerFast(a, n / 2, m);
    long long res = (half * half) % m;
    if (n % 2 != 0) res = (res * (a % m)) % m;
    return res;
}

int main() {
    long long a, n, m;
    cin >> a >> n >> m;
    if (n < 0 || m <= 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    long long ans1 = powerLinear(a, n, m);
    long long ans2 = powerFast(a, n, m);
    cout << "Linear: " << ans1 << " (calls: " << callsLinear << ")" << endl;
    cout << "Fast:   " << ans2 << " (calls: " << callsFast << ")" << endl;
    return 0;
}

#include <iostream>
using namespace std;

long long moves6 = 0;

void hanoi(int n, char from, char to, char aux) {
    if (n <= 0) return;
    hanoi(n - 1, from, aux, to);
    cout << "disk " << n << ": " << from << " -> " << to << endl;
    moves6++;
    hanoi(n - 1, aux, to, from);
}

int main() {
    int n;
    cin >> n;
    if (n < 0) {
        cout << "Invalid input" << endl;
        return 0;
    }
    hanoi(n, 'A', 'C', 'B');
    cout << moves6 << endl;
    return 0;
}

#include <iostream>
using namespace std;

int calls2 = 0;

int findMax(int arr[], int n) {
    calls2++;
    if (n == 1) return arr[0];
    int m = findMax(arr, n - 1);
    if (arr[n - 1] > m) return arr[n - 1];
    return m;
}

int main() {
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "Empty array" << endl;
        return 0;
    }
    int arr[1000];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << findMax(arr, n) << " (calls: " << calls2 << ")" << endl;
    return 0;
}

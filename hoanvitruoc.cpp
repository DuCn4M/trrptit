#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    if (!(cin >> n)) return 0;
    
    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    int i = n - 2;
    while (i >= 0 && a[i] <= a[i + 1]) --i;

    if (i < 0) {
        cout << 0 << "\n";
    } else {
        int j = n - 1;
        while (a[j] >= a[i]) --j;
        swap(a[i], a[j]);
        reverse(a.begin() + i + 1, a.end());

        for (int k = 0; k < n; ++k) {
            cout << a[k] << (k == n - 1 ? "" : " ");
        }
        cout << "\n";
    }

    return 0;
}

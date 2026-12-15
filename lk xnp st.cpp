#include <iostream>
#include <vector>

using namespace std;

int n, t;

bool next_binary(vector<int>& a) {
    int i = n - 1;
    while (i >= 0 && a[i] == 1) --i;
    if (i < 0) return false;

    a[i] = 1;
    for (int j = i + 1; j < n; ++j) a[j] = 0;
    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> t)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }

    for (int step = 0; step < t; ++step) {
        if (next_binary(a)) {
            for (int i = 0; i < n; ++i) {
                cout << a[i] << (i == n - 1 ? "" : " ");
            }
            cout << "\n";
        } else {
            cout << 0 << "\n";
        }
    }

    return 0;
}

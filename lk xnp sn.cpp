#include <iostream>
#include <vector>

using namespace std;

int n, t;

bool prev_binary(vector<int>& a) {
    int i = n - 1;
    while (i >= 0 && a[i] == 0) --i;
    if (i < 0) return false;

    a[i] = 0;
    for (int j = i + 1; j < n; ++j) a[j] = 1;
    return true;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> t)) return 0;

    vector<int> a(n);
    for (int i = 0; i < n; ++i) {
        char ch;
        cin >> ch;
        a[i] = ch - '0';
    }

    int count = 0;
    for (int step = 0; step < t; ++step) {
        if (prev_binary(a)) {
            count++;
            for (int i = 0; i < n; ++i) {
                cout << a[i] << (i == n - 1 ? "" : " ");
            }
            cout << "\n";
        } else {
            break;
        }
    }

    if (count == 0) {
        cout << 0 << "\n";
    }

    return 0;
}

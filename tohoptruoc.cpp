#include <iostream>
#include <vector>

using namespace std;

int n, k;

bool prev_combination(vector<int>& a) {
    int i = k - 1;
    while (i > 0 && a[i] == a[i - 1] + 1) --i;
    if (i == 0 && a[0] == 1) return false;

    --a[i];
    for (int j = i + 1; j < k; ++j) a[j] = n - k + j + 1;
    return true;
}

int main() {
    if (!(cin >> n >> k)) return 0;

    vector<int> a(k);
    for (int i = 0; i < k; ++i) {
        cin >> a[i];
    }

    if (prev_combination(a)) {
        for (int i = 0; i < k; ++i) {
            cout << a[i] << (i == k - 1 ? "" : " ");
        }
        cout << "\n";
    } else {
        cout << 0 << "\n";
    }

    return 0;
}

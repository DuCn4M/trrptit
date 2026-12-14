#include <bits/stdc++.h>
using namespace std;

int main() {
    int n; long long b;
    cin >> n >> b;
    vector<long long> a(n), c(n);
    for (int i = 0; i < n; i++) cin >> a[i] >> c[i];
    long long best = 0; int bestMask = 0;
    for (int mask = 0; mask < (1 << n); mask++) {
        long long w = 0, v = 0;
        for (int i = 0; i < n; i++)
            if (mask >> i & 1) { w += a[i]; v += c[i]; }
        if (w <= b && v > best) { best = v; bestMask = mask; }
    }

    cout << best << "\n";
    for (int i = 0; i < n; i++) cout << (bestMask >> i & 1) << " ";
    return 0;
}

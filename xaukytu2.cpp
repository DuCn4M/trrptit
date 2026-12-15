#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n, k;
    if (cin >> n >> k) {
        vector<long long> f(n + 1, 0);
        f[0] = 1;

        for (int i = 1; i < k; ++i) {
            f[i] = f[i - 1] * 2;
        }
        for (int i = k; i <= n; ++i) {
            for (int j = 1; j <= k; ++j) {
                f[i] += f[i - j];
            }
        }

        long long total = (1LL << n);
        cout << total - f[n] << "\n";
    }

    return 0;
}

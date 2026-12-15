#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    if (!(cin >> n)) return 0;

    vector<int> phi(n + 1);
    for (int i = 0; i <= n; ++i) {
        phi[i] = i;
    }

    for (int i = 2; i <= n; ++i) {
        if (phi[i] == i) { 
            for (int j = i; j <= n; j += i) {
                phi[j] -= phi[j] / i;
            }
        }
    }

    long long ans = 1;
    for (int i = 1; i <= n; ++i) {
        ans += phi[i];
    }

    cout << ans << "\n";
    return 0;
}

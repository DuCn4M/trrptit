#include <iostream>
#include <vector>

using namespace std;

int n, k, t;
int x[35];

void backtrack(int i) {
    for (int j = x[i - 1] + 1; j <= n - k + i; ++j) {
        x[i] = j;
        if (i == k) {
            for (int p = 1; p <= k; ++p) {
                cout << x[p] << (p == k ? "" : " ");
            }
            cout << "\n";
        } else {
            backtrack(i + 1);
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    if (!(cin >> n >> k >> t)) return 0;

    if (t + k - 1 > n) {
        cout << 0 << "\n";
        return 0;
    }

    x[1] = t; 

    if (k == 1) {
        cout << x[1] << "\n";
    } else {
        backtrack(2); 
    }

    return 0;
}

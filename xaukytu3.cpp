#include <iostream>

using namespace std;

long long nCr(int n, int s) {
    if (s > n - s) {
        s = n - s;
    }
    long long res = 1;
    for (int i = 1; i <= s; ++i) {
        res = res * (n - i + 1) / i;
    }
    return res;
}

int main() {
    int n, s;
    if (cin >> n >> s) {
        cout << nCr(n, s) << "\n";
    }

    return 0;
}

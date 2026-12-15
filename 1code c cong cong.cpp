#include <iostream>

using namespace std;

int main() {
    long long n;
    if (cin >> n) {
        long long t = 0;
        long long sum = 0;
        while (sum + (t + 1) * (t + 1) <= n) {
            t++;
            sum += t * t;
        }
        cout << t << "\n";
    }

    return 0;
}

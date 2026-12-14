#include <iostream>
using namespace std;
int n, k;
int a[25], fixedPos[25];
bool used[25];
long long cnt = 0;
void print() {
    for (int i = 1; i <= n; i++) {
        cout << a[i];
        if (i < n) cout << " ";
    }
    cout << '\n';
}
void Try(int i){
	if(i > n){
		print();
		cnt++;
		return;
	}
	if (fixedPos[i] != 0){
		int j = fixedPos[i];
		if(!used[j]) {
			a[i] = j;
			used[j] = true;
			Try(i + 1);
			used[j] = false;
		}
	}
	else {
		for (int j = 1; j <= n; j++) {
			if(!used[j]) {
				a[i] = j;
				used[j] = true;
				Try (i + 1);
				used[j] = false;
			}
		}
	}
}
int main() {
	cin >> n >> k;
	for(int i = 1; i <= k; i++){
		int u, v;
		cin >> u >> v;
		if (u < 1 || u > n || v < 1 || v > n) {
            cout << 0;
            return 0;
        }
		
		if (fixedPos[u] != 0 && fixedPos[u] != v){
			cout << 0;
			return 0;
		}
		fixedPos[u] = v;
	}
	Try(1);
	if(cnt == 0){
		cout << 0;
	}
	return 0;
}

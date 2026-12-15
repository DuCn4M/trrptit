#include <bits/stdc++.h>
using namespace std;

long long n;
long long chosen[35], bestChosen[35];
long long mat[35][35], minCost=1e18;
bool visited[35];

void backtrack(int pos, long long currentCost){
	if (currentCost >= minCost) return;
	if (pos>n){
		if ( currentCost + mat[chosen[n]][1] < minCost){
			minCost = currentCost + mat[chosen[n]][1];
			for (int i = 1; i <=n; ++i){
				bestChosen[i]=chosen[i];
			}
		}
		return;
	} 
	
	for (int i = 2; i <=n; ++i){
		if (!(visited[i])){
			visited[i]=true;
			chosen[pos]=i;
			backtrack(pos +1, currentCost + mat[chosen[pos-1]][i]);
			visited[i]=false;
		}
	}
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin >> n;
	for (int i = 1; i <=n; ++i){
		for (int j = 1; j <=n; j++){
			cin >> mat[i][j];
		}
	}
	
	visited [1]= true;
	chosen[1]=1;
	backtrack(2, 0);
	
	cout << minCost << endl;
	for (int i = 1; i <=n; ++i){
		if (i > 1) cout << ' ';
		cout << bestChosen[i];
	}
	cout << endl;
	return 0;
}


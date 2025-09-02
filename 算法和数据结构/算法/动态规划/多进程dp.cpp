#include <bits/stdc++.h>
const int N = 1e5 + 10;
using namespace std;
#define yh ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
int dp[51][51][51][51],a[51][51];
void solve() {
	int n,m;
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		for(int i2=1; i2<=m; i2++) {
			cin>>a[i][i2];
		}
	}
	for(int i=1; i<=n; i++) {
		for(int i2=1; i2<=m; i2++) {
			for(int i3=1; i3<=n; i3++) {
				for(int i4=1; i4<=m; i4++) {
					dp[i][i2][i3][i4]=max
						(
							max(dp[i-1][i2][i3-1][i4],dp[i-1][i2][i3][i4-1])
							,max(dp[i][i2-1][i3-1][i4],dp[i][i2-1][i3][i4-1])
						)
					+a[i][i2]+a[i3][i4];
					if(i==i3&&i2==i4){
						dp[i][i2][i3][i4]-=a[i][i2];
					}
					//cout<<dp[i][i2][i3][i4]<<" ";
				}
				//cout<<endl;
			}
			//cout<<endl;
		}
	}
	cout<<dp[n][m][n][m];
}
int main() {
	yh;
	solve();
	return 0;
}
/*
8 6
0 94 11 25 24 51 
15 13 39 67 97 19 
76 12 33 99 18 92 
35 74 0 95 71 39 
33 39 32 37 45 57 
71 95 5 71 24 86 
8 51 54 74 24 75 
70 33 63 29 99 0
*/ 

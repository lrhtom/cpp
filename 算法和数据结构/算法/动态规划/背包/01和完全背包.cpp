#include<bits/stdc++.h>
#define int long long
using namespace std;
int v[10000010],w[10000010],dp[10000010];//dp数组可以想象为坐标平面图
int32_t main() {
	int n,m;
	cin>>n>>m;
	for(int i=1; i<=m; i++) {
		cin>>v[i]>>w[i];
	}
	int aws=0;
	for(int i=1; i<=m; i++) { //枚举第几个物品的取舍情况
		for(int i2=v[i]; i2<=n; i2++) { //改为  i2=n;i2>=v[i];i2--是01背包
			dp[i2]=max(dp[i2],dp[i2-v[i]]+w[i]);//取舍最大值
		}
	}
	cout<<dp[n];
	return 0;
}

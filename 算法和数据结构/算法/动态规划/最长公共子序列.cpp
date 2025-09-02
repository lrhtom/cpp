#include <iostream>
#include<algorithm>
#include <set>
#include<stack>
#include <immintrin.h>
#pragma GCC target("avx,avx2")
using namespace std;
int a[1000],dp[1000];
/*
6
3 7 4 2 6 8
*/
int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int n,m;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int aws=0;
	for(int i=1;i<=n;i++){//考虑所有状态 
		dp[i]=1;
		for(int i2=1;i2<i;i2++){//逆向思维考虑所有状态 
			if(a[i2]<a[i]){
				dp[i]=max(dp[i],dp[i2]+1);
			}
		}
		aws=max(aws,dp[i]);//记录最大答案 
	}
	cout<<aws;
	return 0;
}

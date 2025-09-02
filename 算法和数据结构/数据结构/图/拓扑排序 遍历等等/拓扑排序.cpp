#include<string>
#include<cstring>
#include<string>
#include<cstdio>
#include<iostream>
#include<time.h>
#include<cmath>
#include<algorithm>
#include <immintrin.h>
#include<algorithm>
#include <queue>
#include <algorithm>
#include <unordered_map>
#include <bitset>
#pragma GCC target("avx,avx2")
#define ll long long
#define pii pair<int,int>
using namespace std;
struct node {
	int time;
	vector<int> nexts;
} a[10010];
int in[10010];//入度 
int dp[10010];//dp存time 
queue<int> t;//深搜 
int main() {
	int n;
	cin>>n;
	for(int i=1; i<=n; i++) {
		int num,num1;
		cin>>num>>num1;
		a[num].time=num1;
		while(cin>>num1) {
			if(num1==0) {
				break;
			} else {
				in[num1]++;//统计入度 
				a[num].nexts.push_back(num1);
			}
		}
	}
	for(int i=1; i<=n; i++) {
		if(in[i]==0) {
			t.push(i);//入度为0的点插入 
			dp[i]=a[i].time;//初始化dp 
		}
	}
	while(!t.empty()) {
		int num=t.front();
		for(int i=0; i<a[num].nexts.size(); i++) {
			int nex=a[num].nexts[i];//指向点位置 
			dp[nex]=max(dp[nex],dp[num]+a[nex].time);//统计最大时间 
			in[nex]--;//把指向的点入度减少 
			if(in[nex]==0) {//如果指向的点入度为0 
				t.push(nex);//那么深搜插入下一个点 
			}
		}
		t.pop();
	}
	int aws=0;
	for(int i=1; i<=n; i++) {
		aws=max(aws,dp[i]);//统计最长时间 
	}
	cout<<aws;
	return 0;
}

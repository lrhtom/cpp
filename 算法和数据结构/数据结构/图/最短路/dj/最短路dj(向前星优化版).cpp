#include <iostream>
#include <cstdio>
#include <cstring>
#include <vector>
#include <algorithm>
#include <unordered_map>
#include <queue>
using namespace std;
const int N=2147483647;
int heads[500010],nexts[500010],w[500010],to[500010];
/*=dj最短路优化==*/ 
int dis[500010],vis[500010];
int n,m;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
void dj(int s) {
	memset(dis,0x3f,sizeof(dis));
	dis[s]=0,q.push(make_pair(0,s));
	while (!q.empty()) {
		int u=q.top().second,d=q.top().first;
		q.pop();
		if (d!=dis[u]) continue;
		for (int i=heads[u]; i; i=nexts[i]) {
			int v=to[i],ws=w[i];
			if (dis[u]+ws<dis[v]) dis[v]=dis[u]+ws,q.push(make_pair(dis[v],v));
		}
	}
}
/*======*/ /*--*/
int main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int sts;
	cin>>n>>m>>sts;
	for(int i=1; i<=m; i++) {
		int num;
		cin>>num>>to[i]>>w[i];
		nexts[i]=heads[num];
		heads[num]=i;
	}
	dj(sts);
	for(int i=1; i<=n; i++) {
		cout<<dis[i]<<" ";
	}
	return 0;
}

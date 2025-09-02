#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <ctime>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#pragma GCC target("avx,avx2")
#define yh                     \
  ios::sync_with_stdio(false); \
  cin.tie(0);                  \
  cout.tie(0);
#define ll long long
#define pii pair<int, int>
using namespace std;
struct node {
  int to, w;
};
vector<node> a[200010];
int dis[200010], vis[200010];
int n, m;
const int maxn = 1000000000;
void prim(int st) {//和dj很像
  for (int i = 1; i <= n; i++) {
    dis[i] = maxn;
  }
  dis[st] = 0;
  priority_queue<pii, vector<pii>, greater<pii>> q;
  q.push({0,st});
  while(q.size()){
  	int tp=q.top().second;
  	q.pop();
  	if(vis[tp]==0){
  		vis[tp]=1;
  		for(int i=0;i<a[tp].size();i++){
  			int to=a[tp][i].to,todis=a[tp][i].w;
  			if(vis[to] == 0 &&todis<dis[to]){//和dj不一样
  				dis[to]=todis;//这里只记录边长
  				q.push({todis,to});
  			}
  		}
  	}
  }
}
void solve() {
  cin >> n >> m;
  for (int i = 1; i <= m; i++) {
    int num1, num2, num3;
    cin >> num1 >> num2 >> num3;
    a[num1].push_back({num2, num3});
    a[num2].push_back({num1, num3});
  }
  prim(1);
  int aws = 0;
  for (int i = 1; i <= n; i++) {//无法达到所有边时输出orz
  	if(dis[i]==maxn){
  		cout<<"orz";
  		return;
  		break;
  	}
    aws += dis[i];
  }
  cout << aws;
}
int main() {
  yh;
  // int t;
  // cin >> t;
  // while (t--){
  solve();
  //}
  return 0;
}
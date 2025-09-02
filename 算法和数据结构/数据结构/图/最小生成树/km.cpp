#include <bits/stdc++.h>
#define int long long
#define rep(i, j, n) for (int i = j; i <= n; i++)
#define pii pair<int, int>
using namespace std;
int n,m;
vector<pii> v[100010];

/*
将所有的边按照权重非递减排序；
选择最小权重的边，判断是否其在当前的生成树中形成了一个环路。如果环路没有形成，则将该边加入树中，否则放弃。
加入的条件为加入后整棵树无环。有两种解释：
最小生成树本质上是一棵树，不能出现环。
每添加一条边，其实是将边左右两侧的集合合拼为一个集合。如果边的左右两侧属于一个集合，那么合拼后会出现环。
使用并查集判断环
重复步骤，直到有 n - 1 条边在生成树中。
*/

// /*==========start======*/
priority_queue<pair<int, pii>, vector<pair<int, pii>>, greater<pair<int, pii>>>q;
int bcj[100010];
//并查集start
void new_bcj() {
  for (int i = 1; i <= n; i++) {
    bcj[i] = i;
  }
}
inline int finds(int num){
	return num==bcj[num] ? num : bcj[num]=finds(bcj[num]);
}
//并查集end
int kruskal() {
  new_bcj();
  int ct = 0, aws = 0;
  while (q.size()) {
    int todis = q.top().first, nw = q.top().second.first,
        nx = q.top().second.second;
    q.pop();
    if (finds(nw)!=finds(nx)) {
    	aws+=todis;
    	ct++;
    }
    bcj[finds(nw)]=finds(nx);
    if (ct == n - 1) {
      return aws;
    }
  }
  return -1;
}
// /*==========end======*/
void solve() {
  cin >> n >> m;
  int num,num1,num2;
  rep(i, 1, m) {
  		cin>>num>>num1>>num2;
        v[num].push_back({num1, num2});
        v[num1].push_back({num, num2});
        q.push({num2, {num, num1}});
  }
  cout << kruskal();
}
int32_t main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int t;

  solve();

  return 0;
}
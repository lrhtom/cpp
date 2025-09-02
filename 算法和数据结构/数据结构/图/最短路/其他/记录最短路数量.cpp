#include <bits/stdc++.h>
#define pii pair<int, int>
const int N = 1e5 + 10;
using namespace std;
#define yh ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
int n, m, st, ed;
int jy();
int dis[100100], vis[100010];
const int maxn = 1000000000;
struct node {
  int to = -1, w;
};
vector<node> v[100010];
int aws[100010];
void dj(int sts) {
  priority_queue<pii, vector<pii>, greater<pii>> q;
  for (int i = 1; i <= n; i++) {
    dis[i] = maxn;
  }
  dis[sts] = 0,aws[sts]=1;//和dj不一样的地方 出生点aws记录为1
  q.push({0, sts});
  while (q.size()) {
    int tp = q.top().second;
    q.pop();
    if (vis[tp] == 0) {
      vis[tp] = 1;
      for (int i = 0; i < v[tp].size(); i++) {
        int to = v[tp][i].to;
        //和dj不一样的地方
        if (dis[to] >= dis[tp] + v[tp][i].w) {
        //路程一样就记录 不一样初始为1
          if (dis[to] == dis[tp] + v[tp][i].w) {//记录数量
            aws[to]+=aws[tp];
          } else {
            aws[to] = aws[tp];
          }
          dis[to] = dis[tp] + v[tp][i].w;
          q.push({dis[tp] + v[tp][i].w, to});
        }
      }
    }
  }
}
void solve() {
  cin >> n >> m;
  while (m--) {
    int num1, num2, num3;
    cin >> num1 >> num2;
    v[num1].push_back({num2, 1});
    v[num2].push_back({num1, 1});
  }
  dj(1);
  for (int i = 1; i <= n; i++) {
    cout << aws[i] << endl;
  }
}
int main() {
  yh;
  solve();
  return 0;
}

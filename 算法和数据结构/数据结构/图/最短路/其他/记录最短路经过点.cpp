#include <immintrin.h>
#include <time.h>

#include <algorithm>
#include <bitset>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#define ll long long
#define pii pair<int, int>
#define MAX 0x7fffffff
using namespace std;
struct node {
  int to, w;
};
vector<node> v[200010];
int n, m, q;
int vis[200010], dis[200010], path[200010];
void dj(int sts) {
  for (int i = 1; i <= n; i++) {
    dis[i] = MAX;
  }
  dis[sts] = 0;
  priority_queue<pii, vector<pii>, greater<pii>> q;
  q.push({0, sts});
  while (q.size()) {
    int tp = q.top().second;
    q.pop();
    if (vis[tp] == 0) {
      vis[tp] = 1;
      for (int i = 0; i < v[tp].size(); i++) {
        int to = v[tp][i].to, todis = dis[tp] + v[tp][i].w;
        if (dis[to] > todis) {
          path[to] = tp;//链式结构记录经过点
          dis[to] = todis;
          q.push({todis, v[tp][i].to});
        }
      }
    }
  }
}
void print(int num1, int num2) {
  stack<int> q;
  q.push(num2);
  for (int i = path[num2]; i; i = path[i]) {//链式遍历
    q.push(i);//反过来
  }
  while (q.size()) {
    cout << q.top();
    if (q.size() > 1) {
      cout << "->";
    }
    q.pop();
  }
  cout << endl;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  cin >> n >> m >> q;
  for (int i = 1; i <= m; i++) {
    int num1, num2, num3;
    cin >> num1 >> num2 >> num3;
    v[num1].push_back({num2, num3}), v[num2].push_back({num1, num3});
  }
  dj(q);
  for (int i = 1; i <= n; i++) {
    cout << dis[i] << " ";
  }
  cout << endl;
  for (int i = 1; i <= n; i++) {
    cout << path[i] << " ";
  }
  cout << endl;
  for (int i = 1; i <= n; i++) {
    print(q, i);
  }
  return 0;
}
/*
6 10 1
1 2 10
2 3 2
2 4 1
1 3 2
3 4 4
1 4 2
1 6 2
1 5 4
3 5 1
4 6 1
*/
/*
全遍历
#include <immintrin.h>
#include <time.h>
#include <algorithm>
#include <bitset>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <iostream>
#include <queue>
#include <set>
#include <stack>
#include <string>
#include <unordered_map>
#define ll long long
#define pii pair<int, int>
#define MAX 0x7fffffff
using namespace std;
struct node {
  int to, w;
};
vector<node> v[200010];
int n, m, q;
int vis[200010], dis[200010], path[200010];
void dj(int sts) {
  for (int i = 1; i <= n; i++) {
    dis[i] = MAX, vis[i] = 0, path[i] = 0;
  }
  dis[sts] = 0;
  priority_queue<pii, vector<pii>, greater<pii>> q;
  q.push({0, sts});
  while (q.size()) {
    int tp = q.top().second;
    q.pop();
    if (vis[tp] == 0) {
      vis[tp] = 1;
      for (int i = 0; i < v[tp].size(); i++) {
        int to = v[tp][i].to, todis = dis[tp] + v[tp][i].w;
        if (dis[to] > todis) {
          path[to] = tp;  //链式结构记录经过点
          dis[to] = todis;
          q.push({todis, v[tp][i].to});
        }
      }
    }
  }
}
void print(int num1, int num2) {
  stack<int> q;
  q.push(num2);
  for (int i = path[num2]; i; i = path[i]) {  //链式遍历
    q.push(i);                                //反过来
  }
  while (q.size()) {
    cout << q.top();
    if (q.size() > 1) {
      cout << "->";
    }
    q.pop();
  }
  cout << endl;
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  cin >> n >> m >> q;
  for (int i = 1; i <= m; i++) {
    int num1, num2, num3;
    cin >> num1 >> num2 >> num3;
    v[num1].push_back({num2, num3}), v[num2].push_back({num1, num3});
  }
  for (int i = 1; i <= n; i++) {
    dj(i);
    cout<<"最短路长度:";
    for (int i2 = 1; i2 <= n; i2++) {
      cout << dis[i2] << " ";
    }
    cout << endl;
    cout<<"路径数组:"<<endl;
    cout<<"路径";
    for (int i2 = 1; i2 <= n; i2++) {
      cout << path[i2] << " ";
    }
    cout << endl;
    for (int i2 = 1; i2 <= n; i2++) {
      print(i, i2);
    }
    cout << endl << endl;
  }

  return 0;
}
*/
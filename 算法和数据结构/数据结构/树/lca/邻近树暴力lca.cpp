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
#include <string>
#include <unordered_map>
#define ll long long
#define pii pair<int, int>
#define MAX 200001
using namespace std;
struct node {
  vector<int> v;
  int f = -1;
} tr[500010];
int n, m, q;
int ask(int num1, int num2) {//遍历两个点父节点
  for (int i = num1; i != -1; i = tr[i].f) {
    for (int i2 = num2; i2 != -1; i2 = tr[i2].f) {
      if (i == i2) {
        return i;
      }//当点相同时就是最近公共祖先
    }
  }
}
void solve() {
  cin >> n >> m >> q;  // n个点 m个查询 q是树根
  for (int i = 1; i < n; i++) {
    int num1, num2;
    cin >> num1 >> num2;
    tr[num1].v.push_back(num2);
    tr[num2].f = num1;
  }
  while (m--) {
    int num1, num2;
    cin >> num1 >> num2;
    cout << ask(num1, num2) << endl;
  }
}
int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  cout.tie(0);
  solve();
  return 0;
}

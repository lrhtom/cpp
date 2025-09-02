#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <stack>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#define int long long
#define pii pair<int, int>
using namespace std;
int n;
int a[100010], b[100010];
void solve() {
  stack<int> s, s1;
  cin >> n;
  int num;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
  }
  for (int i = 1; i <= n; i++) {
    cin >> b[i];
  }
  int p = 1;
  for (int i = 1; i <= n; i++) {
    s1.push(a[i]);
    while ((s1.top()) == b[p]) {  //当栈顶元素与b中当前栈底元素相同时出栈，一直出直到不相等或空
      s1.pop(), p++;
      if (s1.empty()) break;
    }
  }
  cout << (s1.size() == 0 ? "Yes" : "No") << endl;  //如果都可以出那么就是可以
}
/*
5 4 3 2 1
4 3 5 2 1
*/
signed main() {
  ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int t;
  cin >> t;
  while (t--) {
    solve();
  }
  return 0;
}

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
#define yh                     \
  ios::sync_with_stdio(false); \
  cin.tie(0);                  \
  cout.tie(0);
#define ll long long
#define pii pair<int, int>
using namespace std;
const int maxn = 100010;
int v[100010], w[100010], gs[100010], dp[100100];//gs是物品个数
void solve() {
  int n, m;
  cin >> n >> m;
  for (int i = 1; i <= m; i++) {
    cin >> w[i] >> v[i] >> gs[i];
  }
  for (int i = 1; i <= n; i++) {//枚举物品种类
    for (int j = m; j >= 0; j--) {//枚举背包重量
      for (int k = 1; k <= gs[i]; k++) {//这个枚举到gs[i]更省心的
        if (j - k * v[i] >= 0) {//判断能否装下
          dp[j] = max(dp[j], dp[j - k * v[i]] + k * w[i]);//和01背包不一样的是乘了k
        }
      }
    }
  }
  cout << dp[m];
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
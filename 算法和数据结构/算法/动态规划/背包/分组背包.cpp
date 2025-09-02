#include <bits/stdc++.h>
const int N = 1e5 + 10;
using namespace std;
#define yh ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
int n, m;
int f[N], a[N], b[N], c[N], x, num;
int dp[1001][1001];
int main() {
  yh;
  cin >> m >> n;
  for (int i = 1; i <= n; i++) {
    cin >> a[i] >> b[i] >> x;
    num = max(x, num);//计算最高组数
    ++c[x];           //算每组的个数
    dp[x][c[x]] = i;  //求第i组第j个的编号
  }
  for (int i = 1; i <= num; i++) {       //枚举组数
    for (int j = m; j >= 0; j--) {       //枚举重量
      for (int k = 1; k <= c[i]; k++) {  //枚举价值
        if (j >= a[dp[i][k]]) {
          f[j] = max(f[j], f[j - a[dp[i][k]]] + b[dp[i][k]]);  //套模板即可
        }
      }
    }
  }
  cout << f[m];
  return 0;
}
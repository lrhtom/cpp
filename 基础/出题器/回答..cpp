#include <algorithm>
#include <cmath>
#include <cstdio>
#include <iostream>
#include <map>
#include <queue>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#define pii pair<char, int>
#define int long long
using namespace std;
int a[200010], a1[200010];
int n, m;
void solve(){
	int n, m;
  cin >> n >> m;
  int pp = 0, gr = 0, p1 = 0;
  for (int i = 1; i <= n; i++) {
    cin >> a[i];
    p1 += (a[i] >= 0);
  }
  for (int i = 1; i <= n; i++) {
    cin >> a1[i];
    pp += a1[i];
  }
  if (m > pp) {
    cout << "mmsd";
  } else {
    sort(a + 1, a + 1 + n, greater<int>()),
        sort(a1 + 1, a1 + 1 + n, greater<int>());
    int pp1 = 0, aws = 0, ap = 0;
    for (int i = 1; i <= p1; i++) {
      pp1 += a1[i];
      if (ap + a1[i] <= m) {
        ap += a1[i];
        aws += (a1[i] * a[i]);
      } else {
        aws += ((m - ap) * a[i]);
        ap = m;
      }
    }
    if (pp1 < m) {
      cout << m - pp1;
    } else {
      cout << aws;
    }
  }
}
signed main() {
FILE *input_file = freopen("input.in", "r", stdin);
FILE *output_file = freopen("output.out", "w", stdout);
solve();
// �ָ���׼��������
freopen("CON", "r", stdin);
freopen("CON", "w", stdout);
return 0;
}


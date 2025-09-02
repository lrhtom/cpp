#include <bits/stdc++.h>
#define ll long long
#define pii pair<int, int>
using namespace std;
struct node {
  int d = 1;
} a[110];
int n, maxd[110]; 
/*
给定一颗以 1 号结点为根的二叉树，请求出其深度、宽度
宽度表示二叉树上同一层最多的结点个数
*/
int main() {
  cin >> n;
  int maxs = 0, mins = 0, dp = 1, dp1 = 1;
  maxd[1]++;
  for (int i = 1; i <= n; i++) {
    int num1, num2;
    cin >> num1 >> num2;
    a[num2].d = a[num1].d + 1;
    maxd[a[num2].d]++;
    dp = max(dp, maxd[a[num2].d]);
    dp1 = max(dp1, a[num2].d);
  }
  cout << dp1 << endl << dp;//深度、宽度
  return 0;
}


#include <bits/stdc++.h>
using namespace std;
#define int long long
int n;
pair<int, int> p[100010], lsh[100010];
void solve() {
  cin >> n;
  int num, num1;
  for (int i = 1; i <= n; i++) {
    cin >> num >> num1;
    p[i]={num,num1};
  }
  sort(p + 1, p + n + 1);//排序保证区间
  int pt = 1;
  lsh[pt].first = p[pt].first, lsh[pt].second = p[pt].second;
  for (int i = 2; i <= n; i++) {
  	if(lsh[pt].second<p[i].first){
  		++pt;
  		lsh[pt].first=p[i].first,lsh[pt].second=p[i].second;//如果左边大于目前区间就新创一个区间
  	}
  	else{
  		if(lsh[pt].second<p[i].second){
  			lsh[pt].second=p[i].second;//如果大于合并扩大
  		}
  	}
  }
  int aws=0;
  for(int i=1;i<=pt;i++){
  	//cout<<lsh[i].first<<" "<<lsh[i].second<<endl;
  	aws+=(lsh[i].second-lsh[i].first);
  }
  cout<<aws;
}
signed main() {
  ios::sync_with_stdio(false);
  cin.tie(0), cout.tie(0);
  solve();
  return 0;
}
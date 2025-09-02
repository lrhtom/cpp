#include <bits/stdc++.h>
#define rep(i, j, n) for (int i = j; i <= n; i++)
#define int long long 
#define pii pair<int, int>
#define psi pair<string, int>
#define pis pair<int, pair<string, int>>
using namespace std;
template <class T>
using pqg = priority_queue<T, vector<T>, greater<T>>;
template <class T>
using pql = priority_queue<T, vector<T>, less<T>>;
int j[100010];
int ct=0;
void solve() {
    int n;
    cin>>n;
    int num;
    rep(i,1,n){
        cin>>num;
        while(ct&&j[ct]<num){
            j[ct--]=0;
        }
        j[++ct]=num;
    }
    rep(i,1,ct){
        cout<<j[i]<<" ";
    }
}
int32_t main() {
  //ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int t;
    solve();

  return 0;
}
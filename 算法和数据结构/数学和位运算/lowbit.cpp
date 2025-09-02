#include <algorithm>
#include <bitset>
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
using namespace std;
typedef pair<int, int> pii;
const int szed = 100010;
inline int lowbit(int x) { return x & -x; }//公式
int main() {
  yh;
  int n;
  cin >> n;
	int aws=0;
  while (n) {//lowbit统计二进制1数量
    bitset<10> ns;
    ns = n;
    cout << ns << endl;
    cout << lowbit(n) << endl;
    //lowbit是可以减去一个数二进制中最低位的1所对应10进制的值，比如6的二进制是110那么lowbit是10那么10进制下是2
    n -= lowbit(n);//n一直减去自己的lowbit可以求出一个数二进制1的数量
    aws++;
  }
  cout<<endl<<aws;
  return 0;
}
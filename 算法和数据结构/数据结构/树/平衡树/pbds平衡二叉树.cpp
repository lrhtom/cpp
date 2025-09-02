#include<cstdio>
#include<iostream>
#include<algorithm>
#include<ext/rope>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
typedef long long ll;

using namespace std;
using namespace __gnu_cxx;
using namespace __gnu_pbds;

ll read()
{
    ll x = 0, f = 1;char ch = getchar();
    while(ch < '0' || ch > '9'){if(ch == '-')f = -1;ch = getchar();}
    while(ch >= '0' && ch <= '9'){x = x * 10 + ch - '0';ch = getchar();}
    return x * f;
}

tree<ll, null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update> tr;
//第一个参数是数据类型
//第二个要填null_type，低版本编译器填null_mapped_type
//第三个填比较函数 std::greater<> or std::less<> or cmp
//第四个填树的类型，有rb_tree_tag红黑树和splay_tree_tag
//第五个是为了支持查询第k大和排名的一个参数
int n, m;
ll k, ans;

int main()
{
    n = read();
    for(int i = 1; i <= n; ++ i){
        int op = read();
        k = read();
        if(op == 1)tr.insert((k << 20) + i);//插入 
        if(op == 2)tr.erase(tr.lower_bound(k << 20));// 删除
        if(op == 3)printf("%d\n", tr.order_of_key(k << 20) + 1);//查询 x 数的排名 
        if(op == 4)ans = *tr.find_by_order(k - 1), printf("%lld\n", ans >> 20);//查询排名为 x 的数 
        if(op == 5)ans = *-- tr.lower_bound(k << 20), printf("%lld\n", ans >> 20);//求 x 的前驱 
        if(op == 6)ans = *tr.upper_bound((k << 20) + n), printf("%lld\n", ans >> 20);//求 x 的后继 
    }
    return 0;
}

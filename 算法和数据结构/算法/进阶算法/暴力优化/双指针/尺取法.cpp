#include <iostream>
using namespace std;
int a[1000010];
int js[2010];
int n,m;
bool j() {
	int aws=0;
	for(int i=1;i<=m;i++){
		if(js[i]==0){
			return false;
		}
	}
	return true;
}
int main() {
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	int l=1;
	int al=0,ar=1000000000;
	int mins=1000000000;
	for(int i=1; i<=n; i++) {
		js[a[i]]++;
		if(j()) {//如果满足条件左区间收回 
			while(l<=i&&j()) {
				if(i-l<(ar-al))al=l,ar=i;//记录 
				js[a[l++]]--;//删除左区间收回时的最左数据 
			}
		}
	}
	cout<<al<<" "<<ar;
	return 0;
}


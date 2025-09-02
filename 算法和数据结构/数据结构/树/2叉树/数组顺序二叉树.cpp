#include<iostream>
#include<vector>
#include<windows.h>
using namespace std;
int dfs(int l);
int a[100010],n;
/*
10
123 4 43 43 234 23 56 234 5 234
*/
int dfs(int l) {
	cout<<"no:"<<l<<" "<<a[l]<<endl;
	int g_l=(l<<1),g_r=((l<<1)+1);//g_l是左g_r是右
	if(a[g_l])dfs(g_l);
	//cout<<"no:"<<l<<" "<<a[l]<<endl;放这里是中序
	if(a[g_r])dfs(g_r);
	//cout<<"no:"<<l<<" "<<a[l]<<endl;放这里是后序
}

int main() {
	cout<<"几个节点";
	cin>>n;
	int l=2;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
	}
	cout<<"前序历遍:"<<endl;
	dfs(1);
	cout<<"层级历遍:"<<endl;
	for(int i=1; i<=n; i++) {
		cout<<i<<" "<<a[i]<<endl;
	}
	return 0;
}

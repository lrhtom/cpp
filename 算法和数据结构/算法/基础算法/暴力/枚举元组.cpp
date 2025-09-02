#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n,m;
int dfs(int num,int l,vector<int> v){
	v.push_back(num);
	if(l==m){
		for(int i=0;i<v.size();i++){
			cout<<v[i]<<" ";
		}
		cout<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++){
		dfs(i,l+1,v);
	}
}
int main()
{//输入n元组其中元组内的元素是在 [1,k] 之间的整数
cin>>m>>n;
for(int i=1;i<=n;i++){
	vector<int> v;
	dfs(i,1,v);
}
  return 0;
}

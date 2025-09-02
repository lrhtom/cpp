#include<iostream>
#include<vector>
using namespace std;
struct gr{
	vector<int> v;
}a[10000];
int j[10000];
int dfs(int num,int step){
	step++;
	j[num]=1;
	if(num==1){
		return 0;
	}
	for(int i=0;i<a[num].v.size();i++){
		dfs(a[num].v[i],step);
	} 
	j[num]=0;//»ØËİ 
}
int main(){
	int n,m;
	cin>>n>>m;
	int num,num1;
	for(int i=0;i<n;i++){
		cin>>num>>num1;
		a[num].v.push_back(num1);
	}
	dfs(1,0);
	return 0;
}

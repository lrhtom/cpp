#include <bits/stdc++.h>
#define rep(i,j,n) for(int i=j;i<=n;i++)
#define pii pair<int, int>
using namespace std;
template<class T> using pqg = priority_queue<T, vector<T>, greater<T>>;
template<class T> using pql = priority_queue<T, vector<T>, less<T>>;
/*
https://pintia.cn/problem-sets/994805046380707840/exam/problems/994805069361299456?type=7&page=1  题目
 https://blog.csdn.net/a1097304791/article/details/88830892 文章：里面的最终推荐写法部分
 //https://blog.csdn.net/Mr_dimple/article/details/117046959 文章:知识
只要给出中序遍历和其它一种遍历的序列就可以确定一棵二叉树的结构
*/
int n;
int per[10010], in[10010], post[10010],tr[10010];
void dfs(int loc,int md) { //md==1前md==2中md==3后
	if(md==1) {
		cout<<tr[loc]<<" ";
	}
	if(tr[loc*2]!=0) {
		dfs(loc*2,md);
	}
	if(md==2) {
		cout<<tr[loc]<<" ";
	}
	if(tr[loc*2+1]!=0) {
		dfs(loc*2+1,md);
	}
	if(md==3) {
		cout<<tr[loc]<<" ";
	}
}
void bfs() { //层序
	vector<int> aws;
	queue<int> q;
	q.push(1);
	while(q.size()) {
		int pt=q.front();
		aws.push_back(tr[pt]);
		q.pop();
		if(tr[pt*2]!=0) {
			q.push(pt*2);
		}
		if(tr[pt*2+1]!=0) {
			q.push(pt*2+1);
		}
	}
	rep(i,0,aws.size()-1) {
		cout<<aws[i];
		if(i<aws.size()-1) {
			cout<<" ";
		}
	}
}
/*==============给定一棵二叉树的后序遍历和中序遍历建树====================*/
void bthz_q(int l,int r,int loc) {//给定一棵二叉树的后序遍历和中序遍历建树
	if(l>r) {
		return;
	}
	tr[loc]=post[n--];
	int mid;
	for(mid=l; mid<=r; mid++) {
		if(in[mid]==tr[loc]) {
			break;
		}
	}
	bthz_q(mid+1,r,2*loc+1);
	bthz_q(l,mid-1,2*loc);
}
void hzq() { //给定一棵二叉树的后序遍历和中序
	rep(i,1,n) {
		cin >> post[i];
	}
	rep(i,1,n) {
		cin >> in[i];
	}
	bthz_q(1,n,1);
}
/*==============给定一棵二叉树的前序遍历和中序遍历建树====================*/
/*
7
1 2 3 4 5 6 7
4 1 3 2 6 5 7

2 3 1 5 7 6 4(后序)

前序遍历的开头即为根
到中序遍历寻找根位置
用该位置划分中序遍历，得到左子树大小
用左子树大小划分前序遍历，得到左子树根，右子树根
再对两子根同样操作
1 2 3 4 5 6 7

4 1 3 2 6 5 7是前序遍历
所以
4是开头所以是树的唯一根然后找4在 中序遍历里面1 2 3 4 5 6 7的位置 
可以得到树
       4
分割可以得 
{1,2,3} {5,6,7}
根据前序遍历递推下去 
中序遍历里面数字 
1~3 5~7递归下去
*/
int sz=1;
void btqz_h(int loc,int l,int r) {
	if(l>r){
		return;
	}
	tr[loc]=per[sz++];
	int mid;
	for(mid=l;mid<=r;mid++){
		if(tr[loc]==in[mid]){
			break;
		}
	}
    btqz_h(loc*2,l,mid-1);
    btqz_h(loc*2+1,mid+1,r); 
}
void qzh() {
	rep(i,1,n) {
		cin >> in[i];
	}
	rep(i,1,n) {
		cin >> per[i];
	}
	
	btqz_h(1,1,n);
	//bthz_q(1,n+1,1);
}
/*====================================================*/
void solve() {
	cin>>n ;
	//hzq();//给定一棵二叉树的后序遍历和中序遍历
	qzh(); 
	//bfs();
	dfs(1,3);
}
int main() {
//ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	solve() ;

	return 0;
}

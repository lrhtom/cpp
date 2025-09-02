#include<iostream>
#include <vector>
using namespace std;
struct node{
	int num=-1;
	int left=-1,right=-1;
}a[100010];
int ins(int loc,int num){
	if(a[loc].num==num){return 0;}
	if(a[loc].num==-1){a[loc].num=num;return 0;}
	else{
		if(a[loc].left==-1&&a[loc].right==-1){a[loc].right=loc*2+1;a[a[loc].right].num=num;}
		else if(a[a[loc].right].num>num){
			if(a[loc].left==-1){a[loc].left=loc*2;a[a[loc].left].num=num;}
			else{ins(a[loc].left,num);}
		} 
		else if(a[a[loc].right].num<num){
			if(a[loc].right==-1){a[loc].right=loc*2+1;a[a[loc].right].num=num;}
			else{ins(a[loc].right,num);}
		}
	}
}
int dfs(int loc){
	cout<<loc<<":"<<a[loc].num<<" ";
	if(a[loc].left!=-1){dfs(a[loc].left);}
	if(a[loc].right!=-1){dfs(a[loc].right);}	
}
/*
10
123
23
435
123
54
567
345345
234
253
123
234
*/
int n,m;
int main()
{
cin>>n>>m;
int num;
for(int i=0;i<n;i++){
	cin>>num;
	ins(1,num);
}
dfs(1);
return  0;
}

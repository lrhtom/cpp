#include<iostream>
#include<vector>
#include<queue>
#include<cstring>
using namespace std;
/*
8 9
1 2
1 3
1 4
2 5
2 6
3 7
4 7
4 8
7 8
*/

int n,m;
struct node{
	vector<int> v;
}a[100001];

int a2[100001]; 
int dfs(int lps){
	cout<<lps<<" "; 
	for(int i=0;i<a[lps].v.size();i++){
		if(a2[a[lps].v[i]]==0){
			a2[a[lps].v[i]]=1; 
		if(a[lps].v[i]>lps){dfs(a[lps].v[i]);	}//������ 
			
		} 
	}
}
int main(){
cout<<"�����ڵ㣺"; 
cin>>m; 
cout<<"���뼸�Σ�"; 
cin>>n;
int num1,num2;
for(int i=1;i<=n;i++){
	cin>>num1>>num2;
	a[num1].v.push_back(num2);
}
cout<<"dfs��"; 
dfs(1);
cout<<endl;
cout<<"bfs��";
memset(a2,0,100001); 
//bfs
queue<int> q1;
queue<int> q2;
q1.push(1); 
while(1){
	if(q1.size()==0){
		break; 
	} 
	while(q1.size()>0){
	q2.push(q1.front());
	if(a2[q1.front()]==0){
	cout<< q1.front()<<" ";	
	a2[q1.front()]=1; 
	} 
	q1.pop();
	} 
	while(q2.size()>0){
		for(int i=0;i<a[q2.front()].v.size();i++){
			q1.push(a[q2.front()].v[i]);	
		}
		q2.pop();
	}
} 
return 0;	
}

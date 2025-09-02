#include<iostream> 
#include<cmath>
#include<cstring>
#include<queue>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> v; 
queue<int> mins;
queue<int> maxs;
void print(){
while(!mins.empty()){cout<<mins.front()<<" ";mins.pop();}
cout<<endl;
while(!maxs.empty()){cout<<maxs.front()<<" ";maxs.pop();}
cout<<endl;
}
int main()
{
ios::sync_with_stdio(false);cin.tie(0); cout.tie(0); 
int n,m;
cin>>n>>m;
for(int i=0;i<n;i++){
	int num;cin>>num;
	v.push_back(num);
}
int mind=v[0],maxd=v[0];
mind=(*min_element(v.begin(),v.begin()+m));
maxd=(*max_element(v.begin(),v.begin()+m));
mins.push(mind);maxs.push(maxd);
for(int i=1;i<n-m+1;i++){
	if(v[i+m-1]<mind){mind=v[i+m-1];}
	else{
		if(v[i-1]==mind){mind=(*min_element(v.begin()+i,v.begin()+m+i));}	
	}	
mins.push(mind);
	if(v[i+m-1]>maxd){maxd=v[i+m-1];}
	else{
	if(v[i-1]==maxd){maxd=(*max_element(v.begin()+i,v.begin()+m+i));}	
	}	
maxs.push(maxd);
}
print();
return 0;
}

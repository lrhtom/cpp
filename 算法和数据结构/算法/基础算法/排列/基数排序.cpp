#include <iostream>
#include <queue> 
using namespace std;
int n,op,t;
queue<int> q;

struct s{
	queue<int> j;
}a[10];

void j_sort(){	
	int j=1;
	while(1){
		int jg=0;
		while(!q.empty()){
			a[q.front()/j%10].j.push(q.front());
			if(q.front()/j%10>0){jg++;}
			q.pop();
		}
			for(int i=0;i<10;i++){
				while(!a[i].j.empty()){
					q.push(a[i].j.front());
					a[i].j.pop();
				}
			}
		if(jg==0){return ;}
		
		j*=10;
	}
}
int main(){
ios::sync_with_stdio(false);
cin.tie(0); 
cout.tie(0); 
int n;
cin>>n;
int num;
for(int i=0;i<n;i++){
	cin>>num;
	q.push(num); 
}
j_sort();
for(int i=0;i<q.size();i++){
	cout<<q.front()<<" ";
	q.push(q.front());
	q.pop();
} 
return 0;
}

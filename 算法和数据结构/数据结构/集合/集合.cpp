#include<iostream>
#include<cmath>
#include<algorithm>
#include<queue>
#include<unordered_set>
using namespace std;
struct jh{unordered_set<int> s;}a[52];
int main(){
int n,m;
cin>>n;
for(int i=1;i<=n;i++){
	cin>>m;
	int num;
	for(int i2=0;i2<m;i2++){
		cin>>num;
		a[i].s.insert(num);
	}
}
cin>>m;
for(int i=0;i<m;i++){
	int num,num1;
	cin>>num>>num1;
	unordered_set<int> s1;
	for(auto i2=a[num].s.begin();i2!=a[num].s.end();i2++){
		s1.insert(*i2);
	}
	for(auto i2=a[num1].s.begin();i2!=a[num1].s.end();i2++){
		s1.insert(*i2);
	}
	int n1=a[num].s.size()+a[num1].s.size()-s1.size();//不相等整数的个数
	
	printf("%0.2lf",double(n1)/double(s1.size())*100);
	cout<<"%"<<endl;
} 
return 0;
}

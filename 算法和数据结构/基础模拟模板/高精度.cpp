#include<iostream>
#include<algorithm>
using namespace std;
//¼Ó
string add(string s,string s1) {
	int sz=max(s.size(),s1.size());
	while(s.size()<sz)s.insert(s.begin(),'0');
	while(s1.size()<sz)s1.insert(s1.begin(),'0');
	for(int i=sz-1; i>=0; i--) {
		s[i]+=(s1[i]-'0');
		if(s[i]>'9') {
			if(i!=0) s[i]-=10,s[i-1]++;
			else s[i]-=10,s.insert(s.begin(),'1');
		}
	}
	return s;
}
//³Ë
int mul(string a,string b) {
}
int main() {
	string a,b;
	cin>>a>>b;
	add(a,b);
	return 0;
}

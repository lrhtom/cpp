#include <ext/pb_ds/tree_policy.hpp>
#include <ext/pb_ds/assoc_container.hpp>
#include <bits/stdc++.h>
 
using namespace __gnu_pbds;
using namespace std;
 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0); 
	cout.tie(0);
	int n;
	cin>>n;
	while(n--){
		int m;
		cin>>m;
		string s;
		cin>>s;
		int aws=0;
		gp_hash_table<string, int> mp;
		for(int i=0;i<s.size()-1;i++){
			string s1;
			s1+=s[i];
			s1+=s[i+1];  
			if(mp[s1]!=1){mp[s1]=1,aws++;}
			else{	}
		}
		cout<<aws<<endl;
	}
	return 0;
}


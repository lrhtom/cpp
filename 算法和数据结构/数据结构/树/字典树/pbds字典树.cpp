#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/trie_policy.hpp>
#include<iostream>
using namespace __gnu_pbds;
using namespace std;
int main() {
	int n;
	trie<string,null_type,trie_string_access_traits<>,pat_trie_tag,trie_prefix_search_node_update> tr;
	cin>>n;
	while(n--) {
		string s;
		cin>>s;
		tr.insert(s);
	}
	auto i=tr.prefix_range("123");//Ç°×ºÎª123µÄ×Ö·û´®
	int t=0;
	for(auto it=i.first; && it!=i.second; it++)
		cout<<"  "<<*it<<endl;
	return 0;
}

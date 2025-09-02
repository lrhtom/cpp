#include<iostream>
#include<windows.h>
using namespace std;
int main() 
{
	system("type 1.txt");
	int n,n1,n2;
	string a="a";
	char lsa='a';
	cin>>n;
	for(int i=0;i<n;i++){
		string s;
		if(cin>>a){
			if(a>="a"&&a<="d"){
			lsa=a[0];
			cin>>n1>>n2;
			}
			else{
			n1=stoi(a);
			cin>>n2;
			}
			switch(lsa){
			case 'a':{
			s+=to_string(n1+n2);
			s=s+to_string(n1);
			s=s+to_string(n2);
				cout<<n1<<"+"<<n2<<"="<<n1+n2<<endl<<s.size()+2<<endl;
				break;	
			}
			case 'b':{
				s+=to_string(n1-n2);
				s=s+to_string(n1);
				s=s+to_string(n2);
				cout<<n1<<"-"<<n2<<"="<<n1-n2<<endl<<s.size()+2<<endl;
				break;	
			}
			case 'c':{
				s+=to_string(n1*n2);
				s=s+to_string(n1);
				s=s+to_string(n2);
				cout<<n1<<"*"<<n2<<"="<<n1*n2<<endl<<s.size()+2<<endl;
				break;	
			}
		}
	} 
}
	return 0;
}

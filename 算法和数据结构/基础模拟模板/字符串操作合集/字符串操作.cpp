#include<iostream>
#include<string>
using namespace std;
class luogu{
	public:
	int n,mod;
	struct print{
	string a;	
	}words[100];
	string str;
}; 
int main()
{
	luogu p5734;
	int q;
	cin>>p5734.n;
	cin>>p5734.str;
	for(int i=0;i<p5734.n;i++){
		cin>>p5734.mod;
		switch (p5734.mod){
		case 1:{
			string code;
			cin>>code;
			p5734.str+=code;
					p5734.words[i].a=p5734.str;	
			break;
		}
		case 2:{
			int start,last;
			cin>>start>>last;
			p5734.str=p5734.str.substr(start,last);
					p5734.words[i].a=p5734.str;	
			break;
		}
			
		case 3:{
			int inputs;
			string ipstr;
			cin>>inputs>>ipstr;
			p5734.str=p5734.str.insert(inputs,ipstr);
					p5734.words[i].a=p5734.str;	
			break;
		}
			
		case 4:{
			string fid;
			cin>>fid;
			if(p5734.str.find(fid)<100){
			p5734.words[i].a=p5734.str.find(fid);
			}
			else
			p5734.words[i].a=-1;
			break;
		}
		}
	}
	for(int i=0;i<p5734.n;i++){
		cout<<p5734.words[i].a<<endl;
	}
	return 0;
}

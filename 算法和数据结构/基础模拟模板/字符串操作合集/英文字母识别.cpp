#include<iostream>
#include<vector>
using namespace std;
	struct w{
		string s;
	};
int main() 
{
	cout<<"自动1-9英文字母识别,每个字母必须有空格,输入其他东西停止识别"<<endl; 
	cout<<"可识别的：one two three four five six seven eight nine "<<endl; 
	cout<<"输入："<<endl;
int n;
vector<w> a;
string str;
int i=0;
while(1){
w st;//作为相同的容器放到a的后面 
cin>>st.s;
a.push_back(st);
int num;
if(a[i].s=="one"){
num=1;
str+=to_string(num);	
}
else if(a[i].s=="two"){
	num=2;
str+=to_string(num);
}
else if(a[i].s=="three"){
	num=3;
str+=to_string(num);
}
else if(a[i].s=="four"){
	num=4;
str+=to_string(num);
}
else if(a[i].s=="five"){
	num=5;
str+=to_string(num);
}
else if(a[i].s=="six"){
	num=6;
str+=to_string(num);
}
else if(a[i].s=="seven"){
num=7;
str+=to_string(num);

}
else if(a[i].s=="eight"){
	num=8;
str+=to_string(num);

}
else if(a[i].s=="nine"){
	num=9;
str+=to_string(num);

}
else{
	break;
}
i++;
}
cout<<str;
	return 0;
}

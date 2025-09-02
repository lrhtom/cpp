#include <iostream>
#include <cstring>
using namespace std;
int bcj[10001];
inline int finds(int num){
	return num==bcj[num] ? num : bcj[num]=finds(bcj[num]);//路径压缩 
	//return num==bcj[num] ? num : finds(bcj[num]);//普通无路径压缩  
}
int main(){
int n,m;
cin>>n>>m;
for(int i=1;i<n;i++){
	bcj[i]=i;
}
int num1,num2,num3;
for(int i=1;i<=m;i++){
	cin>>num1>>num2>>num3;
	if(num1==1){
		bcj[finds(num2)]=finds(num3);//合并 
	}
	else{
		if(finds(num2)==finds(num3)){
			cout<<"Y";
		}
		else{
			cout<<"N";
		}
		cout<<endl;
	}
} 
    return 0;
} 


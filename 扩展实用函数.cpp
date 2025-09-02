#include<iostream>
#include<cstdio>
using namespace std;
long long int f_ktl(int n);//卡特兰数//
int f_jjx(int n,int m,int jg);//求一个N×M方格的棋盘有几个正方形，长方形。第3个值输入1是正方形其他是长方形// 
int f_read();//快读，返回控制台输入的数字 
int f_jc(int n);//阶乘返回n的阶乘//
int f_sum(int n);//累加返回n的累加//
int f_irev(int n);//整数数字反转// 
bool f_prime(int n);//质数判断函数结果是返回true不是false //
bool f_hws(int n);//回文数判断结果是返回true不是false//
double f_avg(double a[]);//返回平均值//
bool f_sxh(int n);//水仙花数判断函数结果是返回true不是false//
int f_jws(int n,int m);//获取第几位 第一个是数字第二个是第几位// 
void f_help();//可能的帮助 //
string f_gmu(string&s1,string&s2);//高精度乘法 //
string f_gadd(string&s1,string&s2);//高精度加法 //
string f_sub(string s1,string s2);//高精度减法//
bool f_rfss(int a[],int n,int mb);//二分查找：用于一个递增的数组，找到返回true找不到反之// 
bool f_wqs(int n);//是完全数返回true不是false 完全数：对于一个自然数，所有比它小的所有因数之和，等于它本身，它就是个完全数。如 6=1+2+3 //
bool f_prime(int n){if(n==2){return true;}else if(n<=1){return false;}else{int j=0;for(int i2=2;i2*i2<=n;i2++){if(n%i2==0){j++;return false;}}if(j==0){return true;}}}
double f_avg(double a[]){double num=0;for(int i=0;i<=sizeof(a)/4;i++){num+=a[i];}return num/((sizeof(a)/4)+1);}
bool f_hws(int n){string s=to_string(n);int j=0;for(int i=0;i<s.size()/2;i++){if(s[i]!=s[s.size()-1-i]){return false;}}return true;}
bool f_sxh(int n){int num=n,v=0;while(num!=0){v+=(num%10)*(num%10)*(num%10);num/=10;}if(v==n){return true;}else{return false;}}
int f_jws(int n,int m){string s=to_string(n);int num=s.size();return int(s[m-1]-'0');}
int f_irev(int n){string s=to_string(n);string s1;for(int i=s.size()-1;i>=0;i--){s1+=s[i];} int num=stoi(s1);return num;} 
void f_help(){cout<<"注意long long"<<endl<<"注意数组开的合不合适"<<endl<<"注意return0写没写"<<endl;}
string f_gmu(string&s1,string&s2){const int maxn=100010;int a[maxn],b[maxn],res[maxn];int n=s1.length(),m=s2.length();for(int i=0;i<n;i++){a[i]=s1[n-1-i]-'0';}for(int i=0;i<m;i++){b[i]=s2[m-1-i]-'0';}int len=n+m;for(int i=n;i<len;i++){a[i]=0;}for(int i=m;i<len;i++){b[i]=0;}for(int i=0;i<len;i++){res[i]=0;}for(int i=0;i<n;i++){for(int j=0;j<m;j++){res[i+j]+=a[i]*b[j];}}for(int i=0;i<len;i++){res[i+1]+=res[i]/10;res[i]%=10;}int i=len-1;while(res[i]==0&&i>0){i--;}string s="";for(;i>=0;i--){char c=(char)(res[i]+'0');s+=c;}return s;}
string f_sub(string s1,string s2){const int maxn=100010;int a[maxn],b[maxn],res[maxn];int n=s1.length(),m=s2.length();for(int i=0;i<n;i++)a[i]=s1[n-1-i]-'0';for(int i=0;i<m;i++)b[i]=s2[m-1-i]-'0';int len=max(n,m);for(int i=n;i<len;i++)a[i]=0;for(int i=m;i<len;i++)b[i]=0;for(int i=0;i<len;i++)res[i]=0;for(int i=0;i<len;i++){res[i]+=a[i]-b[i];if(res[i]<0){res[i+1]--;res[i]+=10;}}int i=len-1;while(res[i]==0&&i>0)i--;string s="";for(;i>=0;i--){char c=(char)(res[i]+'0');s+=c;}return s;}
string f_gadd(string&s1,string&s2){const int maxn=100010;int a[maxn],b[maxn],res[maxn];int n=s1.length(),m=s2.length();for(int i=0;i<n;i++)a[i]=s1[n-1-i]-'0';for(int i=0;i<m;i++)b[i]=s2[m-1-i]-'0';int len=max(n,m)+1;for(int i=n;i<len;i++)a[i]=0;for(int i=m;i<len;i++)b[i]=0;for(int i=0;i<len;i++)res[i]=0;for(int i=0;i<len;i++){res[i]+=a[i]+b[i];if(res[i]>=10){res[i+1]+=res[i]/10;res[i]%=10;}}int i=len-1;while(res[i]==0&&i>0)i--;string s="";for(;i>=0;i--){char c=(char)(res[i]+'0');s+=c;}return s;}
int f_jc(int n){long long int num=1;for(int i=1;i<=n;i++){num*=i;}return num;} 
int f_sum(int n){long long int num=0;for(int i=1;i<=n;i++){num+=i;}return num;}
bool f_wqs(int n){long long int num=0;for(int i=1;i<=n/2;i++){if(n%i==0){num+=i;}}if(num==n){return true;}else{return false;}}
bool f_rfss(int a[],int n/*大小*/,int mb/*目标数*/){int mid=n/2;int l=0;int r=n-1;int times=0;while(l<=r){mid=l+(r-l)/2;if(mb==a[mid]){return true;}else if(mb>a[mid]){l=mid+1;}else{r=mid-1;}}}
int f_read(){int f=1,k=0;char c=getchar();while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}while(c>='0'&&c<='9'){k=k*10+c-'0';c=getchar();}return f*k;}
int f_jjx(int n,int m,int jg){long long int num,sum,s1=0,s2=0,zfx=0;for(int i=1;i<=n;i++){s1+=i;}for(int i=1;i<=m;i++){s2+=i;}sum=s1*s2;s1=0;if(n==m){for(int i=1;i<=n;i++){zfx=zfx+i*i;}}else{int l=0;if(n>m){l=n;}else{l=m;}for(int i=1;i<l;i++){zfx=zfx+i*(i+1);}}if(jg==1){return zfx;}else{return sum-zfx;}}
long long int f_ktl(int n){long long int f[10000];f[0]=f[1]=1;for(int i=2;i<=n;i++){f[i]+=f[i-1]*(4*i-2)/(i+1);}return f[n];}
/*下面是一些函数的使用方法*/ 
int main() {
	/*二分查找*/
	cout<<"下面是一些函数的使用方法-二分查找"<<endl;
	int n=0;
	cout<<"hou much:";
	cin>>n;
	int a[n];
	for (int i=0;i<n;i++) {
		a[i]=i;
	}
	for (int i=0;i<n;i++) {
		cout<<a[i]<<endl;
	}
	cout<<"number（数字大小不是第几项）";
	int mb=0;
	cin>>mb;
	if(f_rfss(a,sizeof(a)/4,mb)==true) {
		cout<<"yes:"<<mb;
	} else {
		cout<<"no data";
	}
	/*快读*/
cout<<"hou much:"; 
cin>>n;
for(int i=0;i<n;i++){
	a[i]=f_read();//a数组保存读入的数据
	cout<<endl<<a[i];
}
cout<<f_maxe(a,n);//输出a[i]的最大值 
	return 0;
}


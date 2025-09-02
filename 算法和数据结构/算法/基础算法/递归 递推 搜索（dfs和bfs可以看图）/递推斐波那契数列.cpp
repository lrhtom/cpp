#include <iostream>
#include <vector>
using namespace std;
int main()
{
vector<int> a;
a.push_back(0);a.push_back(1); 
int n;
cin>>n;
if(n==1){
	cout<<1;
}
else if(n==2){
	cout<<"1 1";
}
else{
for(int i=2;i<n;i++){
	a.push_back(a[i-1]+a[i-2]);
}
for(int i=1;i<n;i++){
	cout<<a[i]<<" ";
}	
}

return 0;
}

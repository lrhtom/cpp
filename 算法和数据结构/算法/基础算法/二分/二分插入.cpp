#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int n;
vector<int>a;
int main()
{
    cin>>n;
    for(int i=1,x;i<=n;i++)
    {
        cin>>x;
        a.insert(upper_bound(a.begin(),a.end(),x),x);//二分插入保证单调性
    }
    for(int i=0;i<a.size();i++){
    	cout<<a[i]<<" ";
	}
    return 0;
}

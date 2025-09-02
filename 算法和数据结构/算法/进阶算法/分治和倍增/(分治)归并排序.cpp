#include<cstdio>
#include<iostream>
using namespace std;
int n,a[500010]; 
/*========================归并排序===========================*/
int c[500010];
void msort(int b,int e)
{
    if(b==e) return;//分到末尾停止分配 
    int mid=(b+e)/2,i=b,j=mid+1,k=b;//分配分治范围 
    msort(b,mid),msort(mid+1,e);//分而治之 
    while(i<=mid&&j<=e)
    	if(a[i]<=a[j])c[k++]=a[i++];
    	else c[k++]=a[j++];
    while(i<=mid)c[k++]=a[i++];
    while(j<=e)c[k++]=a[j++];
    for(int l=b;l<=e;l++)a[l]=c[l];
} 
/*============================================================*/
int main()
{
    scanf("%d",&n); 
    for(int i=1;i<=n;i++)
    	scanf("%d",&a[i]);
    msort(1,n);
    for(int i=1;i<=n;i++)
    	cout<<a[i]<<" "; 
    return 0;
}

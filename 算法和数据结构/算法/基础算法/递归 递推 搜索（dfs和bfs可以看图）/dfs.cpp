#include <iostream>//Âå¹Èp1002 
using namespace std;
long long int x1,y1,x,y,n=0;
int f_s(int px,int py);
int f_s(int px,int py) {
	if(px==x&&py==y) {
		n++;
		return 0;
	} 
	else {
		if(
		(px==x1&&py==y1)
		||(px==x1-2&&py==y1-1)
		||(px==x1-1&&py==y1-2)
		||(px==x1+1&&py==y1-2)
		||(px==x1+2&&py==y1-1)
		||(px==x1+2&&py==y1+1)
		||(px==x1+1&&py==y1+2)
		||(px==x1-1&&py==y1+2)
		||(px==x1-2&&py==y1+1)
		||(px>=x&&py>=y)
		) {
			
			return 0;
		} 
		else {
			if(px<=x){
			px++;
			f_s(px,py);	
			px--;
			}
			if(py<=y){
			py++;
			f_s(px,py);				
			}

		}
	}
}
int main() {
	cin>>x>>y>>x1>>y1;
	f_s(0,0);
	cout<<n;
	return 0;
}

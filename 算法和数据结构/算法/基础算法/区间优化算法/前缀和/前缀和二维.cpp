#include <iostream>
using namespace std;
int n, m, q;
int s[100][100];
int main()
{
    cin>>n;
    for (int i = 1; i <= n; i ++ ){
    for (int j = 1; j <= n; j ++ ){
    	cin>>s[i][j];
    	s[i][j] += s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1];
	}	
	}
	int x1, y1, x2, y2;
	cin>>x1>>y1>>x2>>y2;
	cout<<s[x2][y2] - s[x1 - 1][y2] - s[x2][y1 - 1] + s[x1 - 1][y1 - 1];
    return 0;
}

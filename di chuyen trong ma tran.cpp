#include<bits/stdc++.h>
using namespace std;

int nCk(int n,int k)
{
	if(k==0 || k==n) return 1;
	else return nCk(n-1,k) + nCk(n-1,k-1);
}
//de di chuyen tu (0,0) den (n-1,m-1) thi ta phai di chuyen n-1 buoc tu tren xuong
//va m-1 buoc tu trai sang phai => chon (n-1) buoc trong tong so (n+m-2) buoc di 
// chuyen thi ta co C(n-1,n+m-2) cach

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,m;
		cin >> n >> m;
		int x[n][m];
		for(int i=0; i<n; i++)
		{
			for(int j=0; j<m; j++) cin >> x[i][j];
		}
		int a=n+m-2;
		int b=n-1;
		cout << nCk(a,b) << endl;
	}
}

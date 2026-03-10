#include<bits/stdc++.h>
using namespace std;

long long C[1005][1005];
long long M=1e9+7;

/*long long nCk(int n,int k)
{
	if(k==0 || k==n) return 1;
	else return (nCk(n-1,k))%M+(nCk(n-1,k-1))%M;
}*/

long long qhd(int n,int k)
{
	int i,j;
	for(i=0; i<=1000; i++)
	{
		for(j=0; j<=i; j++)
		{
			if(j ==0 || j==i) C[i][j]=1;
			else
			C[i][j] = (C[i-1][j-1] + C[i-1][j]) % M;
		}
	}
	return C[n][k];
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		cout << qhd(n,k) << endl;
	}
}

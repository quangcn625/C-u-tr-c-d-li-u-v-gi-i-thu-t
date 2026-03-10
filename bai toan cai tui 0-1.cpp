#include<bits/stdc++.h>
using namespace std;

int dp[1005][1005],n,m,A[1005],C[1005];

int qhd()
{
	memset(dp,0,sizeof(dp));
	for(int i=1; i<=n; i++)
	{
		for(int j=1; j<=m; j++)
		{
			dp[i][j] = dp[i-1][j];
			if(j>=A[i]) dp[i][j] = max(dp[i-1][j] , dp[i-1][j-A[i]] + C[i]);
		}
	}
	return dp[n][m];
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		cin >> n >> m;
		for(int i=1; i<=n; i++) cin >> A[i];
		for(int j=1; j<=n; j++) cin >> C[j];
		cout << qhd() << endl;
	}
}

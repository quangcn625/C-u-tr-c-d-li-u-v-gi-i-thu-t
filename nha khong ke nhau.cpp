#include<bits/stdc++.h>
using namespace std;

int qhd(int a[],int n)
{
	int dp[n+5]={0};
	dp[1]=a[1];
	dp[2]=max(a[1],a[2]);
	for(int i=3; i<=n; i++)
	{
		dp[i] = max(dp[i-2]+a[i],dp[i-1]);
	}
	return dp[n];
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n+5];
		for(int i=1; i<=n; i++) cin >> a[i];
		cout << qhd(a,n) << endl;
	}
}

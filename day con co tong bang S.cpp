#include<bits/stdc++.h>
using namespace std;

int qhd(int a[], int n , int S)
{
	int F[S+1]={0};
	F[0]=1;
	for(int i=1; i<=n; i++)
	{
		for(int j=S; j>=a[i]; j--)
		{
			if(F[j]==0 && F[j-a[i]]==1) F[j]=1;
		}
	}
	return F[S];
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,S;
		cin >> n >> S;
		int a[n+1];
		for(int i=1; i<=n; i++) cin >> a[i];
		if(qhd(a,n,S)==1) cout <<"YES\n";
		else cout <<"NO\n";
	}
}

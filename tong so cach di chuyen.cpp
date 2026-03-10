#include<bits/stdc++.h>
using namespace std;

long long M=1e9+7;

void tinh(int n,int k)
{
	long long F[100000]={0};
	F[0]=1;F[1]=1;
	for(int i=2; i<=n; i++)
	{
		for(int j=1; j<=min(i,k); j++)
		{
			F[i] = (F[i]+F[i-j]) % M;
		}
	}
	cout << F[n] << endl;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n,k;
		cin >> n >> k;
		tinh(n,k);
	}
}

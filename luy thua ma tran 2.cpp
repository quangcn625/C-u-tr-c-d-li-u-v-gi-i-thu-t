#include<bits/stdc++.h>
using namespace std;

long long M=1000000007;
long long a[10][10],b[10][10],n,k;

void powMod(long long a[10][10],long long b[10][10])
{
	long long c[10][10];
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			long long res=0;
			for(int k=0; k<n; k++)
			{
				res = (res + a[i][k] * b[k][j]) % M;
				res % M;
			}
			c[i][j] = res;
		}
	}
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			a[i][j]=c[i][j];
		}
	}
}

void pow(long long a[10][10], int k)
{
	if(k<=1) return;
	pow(a,k/2);
	powMod(a,a);
	if(k & 1) powMod(a,b);
}

void solve()
{
	cin >> n >> k;
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++) 
		{
			cin >> a[i][j];
			b[i][j]=a[i][j];
		}
	}
	pow(a,k);
	long long sum=0;
	for(int i=0; i<n; i++)
	{
		for(int j=0; j<n; j++)
		{
			if(j == n-1) sum = (sum + a[i][j]) % M;
		}
	}
	cout << sum;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		solve();
		cout << endl;
	}
}


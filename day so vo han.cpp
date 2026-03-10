#include<bits/stdc++.h>
using namespace std;

long long M=1000000007;
long long a[2][2],b[2][2],n;

void powMod(long long a[2][2],long long b[2][2])
{
	long long c[2][2];
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			long long res=0;
			for(int k=0; k<2; k++)
			{
				res = (res+a[i][k]*b[k][j]) % M;
			}
			c[i][j] = res;
		}
	}
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++) a[i][j]=c[i][j];
	}
}

void pow(long long a[2][2],long long n)
{
	if(n<=1) return;
	pow(a,n/2);
	powMod(a,a);
	if( n & 1) powMod(a,b);
}

void solve()
{
	cin >> n;
	for(int i=0; i<2; i++)
	{
		for(int j=0; j<2; j++)
		{
			a[0][0]=1;
			a[0][1]=1;
			a[1][0]=1;
			a[1][1]=0;
			b[0][0]=1;
			b[0][1]=1;
			b[1][0]=1;
			b[1][1]=0;
		}
	}
	pow(a,(n-1));
	cout << a[0][0];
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



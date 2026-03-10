#include<bits/stdc++.h>
using namespace std;

long long M=1e9+7;

long long dao(long long n)
{
	long long m=0;
	while(n>0)
	{
		m=m*10+n%10;
		n=n/10;
	}
	return m;
}
long long powMod(long long n,long long r)
{
	if(r==0) return 1;
	long long x=powMod(n,r/2);
	if(r%2==0) return x*x%M;
	return n*(x*x%M)%M;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		long long n;
		cin >> n;
		long long r=dao(n);
		cout << powMod(n,r) << endl;
	}
}

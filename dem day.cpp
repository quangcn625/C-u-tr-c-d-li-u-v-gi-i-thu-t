#include<bits/stdc++.h>
using namespace std;

int M=123456789;

long long powMod(int a,long long n)
{
	if(n==0) return 1;
	long long x=powMod(a,n/2);
	if(n%2==0) return x*x%M;
	return a*(x*x%M)%M;
}

int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		long long n;
		cin >> n;
		n=n-1;
		int a=2;
		cout << powMod(a,n) << endl;
	}
}

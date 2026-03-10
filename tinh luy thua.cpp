#include<bits/stdc++.h>
using namespace std;

long long M=1e9+7;

long long powMod(long long a,long long b)
{
	if(b==0) return 1;
	long long x=powMod(a,b/2);
	if(b%2==0) return x*x%M;
	return (a*(x*x%M)%M)%M;
}
int main()
{
	long long a,b;
	while(cin >> a >> b)
	{
		if(a==0 && b==0) break;
		else cout << powMod(a,b) << endl;
	}
}

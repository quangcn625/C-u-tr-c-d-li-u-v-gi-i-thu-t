#include<bits/stdc++.h>
using namespace std;

long long X[100];

char nhiphan(int n,long long k)
{
	if(n==1) return '0';
	if(n==2) return '1';
	if(k>X[n-2]) return nhiphan(n-1,k-X[n-2]);
	return nhiphan(n-2,k);
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		long long k;
		cin >> n >> k;
		X[0]=0;
		X[1]=1;
		for(int i=2; i<=92; i++) X[i]=X[i-1]+X[i-2];
		cout << nhiphan(n,k) << endl;
	}
}

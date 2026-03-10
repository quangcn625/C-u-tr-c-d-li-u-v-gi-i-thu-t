#include<bits/stdc++.h>
using namespace std;

long long M=1000000007;

long long max(int a[],int n)
{
	long long sum=0;
	for(int i=0; i<n; i++)
	{
		sum = (sum+(a[i]*i)%M)%M;
	}
	return sum;
}
int main()
{
	int t;
	cin >> t;
	while(t--)
	{
		int n;
		cin >> n;
		int a[n];
		for(int i=0; i<n; i++) cin >> a[i];
		sort(a,a+n);
		cout << max(a,n) << endl;
	}
}

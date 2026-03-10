#include<bits/stdc++.h>
using namespace std;

//có 2^n-1 phan tu
long long solve(int n)
{
	if(n==0) return 1;
	if(n==1) return 2;
	long long x=solve(n/2);
	if(n%2==0) return x*x;
	return 2*x*x;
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
		long long tt=solve(n)/2;
		while(1)
		{
			if(n==1) 
			{
				cout << 1;
				break;
			}
			if(tt==k)
			{
				cout << n;
				break;
			}
			if(k>tt)
			{
				k = tt - ( k - tt );
			}
			n--;
			tt=tt/2;
		}
		cout << endl;
	}
	return 0;
}
